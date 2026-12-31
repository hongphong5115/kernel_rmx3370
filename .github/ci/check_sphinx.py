"""Exercise the pinned Linux documentation parser on a small, fixed RST page."""

import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path


def parser_pins(filename):
    lines = filename.read_text(encoding="utf-8").splitlines()
    pins = []
    for name in ("Sphinx", "docutils"):
        versions = [
            line.split("#", 1)[0].strip() for line in lines
            if re.fullmatch(rf"{name}==[0-9]+(?:\.[0-9]+)+", line.split("#", 1)[0].strip(), re.I)
        ]
        if len(versions) != 1:
            raise SystemExit(f"Expected one exact {name} version in {filename}")
        pins.extend(versions)
    # Sphinx 1.4 loads Alabaster even when it only parses input.
    if pins[0].lower() == "sphinx==1.4.9":
        pins.append("alabaster==0.7.12")
    return pins


def check(requirements):
    pins = parser_pins(requirements)
    print("Checking parser compatibility with", ", ".join(pins), flush=True)
    with tempfile.TemporaryDirectory() as tmp:
        root = Path(tmp)
        packages = root / "packages"
        subprocess.run([
            sys.executable, "-m", "pip", "--isolated", "install", "--only-binary=:all:",
            "--disable-pip-version-check", "--no-compile", "--target", str(packages), *pins,
        ], cwd=root, check=True)
        source = root / "source"
        source.mkdir()
        (source / "index.rst").write_text(
            "RMX3370 build guide\n===================\n\n"
            "Check the ``Image`` header before packaging.\n\n"
            "* Confirm the device model.\n* Keep the build log.\n",
            encoding="utf-8",
        )
        # -C skips repository conf.py. The dummy builder reads RST without producing HTML.
        result = subprocess.run([
            sys.executable, "-S", "-m", "sphinx", "-C", "-W", "-b", "dummy",
            "-D", "master_doc=index", str(source), str(root / "output"),
        ], cwd=root, env={**os.environ, "PYTHONPATH": str(packages)})
        if result.returncode:
            raise SystemExit("Sphinx failed to parse a minimal page with " + ", ".join(pins))


if __name__ == "__main__":
    check(Path("Documentation/sphinx/requirements.txt"))
