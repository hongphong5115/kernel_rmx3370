# Verify a download

[Back to RMX3370 Kernel](../README.md) · [Release files](https://github.com/hongphong5115/kernel_rmx3370/releases/tag/v1.0.0)

Download the package and [SHA256SUMS.txt](https://github.com/hongphong5115/kernel_rmx3370/releases/download/v1.0.0/SHA256SUMS.txt) from the **same release**. Put them in one folder and open a terminal there. Run the check before extracting or installing the file.

## Published SHA-256 values · v1.0.0

```text
c6b0c317565f416208fddd83e3f9e83f6beed9f70ff1dbc889409ae38fb4af95  kernel_rmx3370-rui4-4.19.157.zip
```

Use the line with the exact filename. Compare all 64 characters. Uppercase and lowercase letters are equivalent.

## Windows PowerShell

```powershell
Get-FileHash -LiteralPath .\kernel_rmx3370-rui4-4.19.157.zip -Algorithm SHA256 | Format-List
```

## Linux / WSL

```sh
sha256sum -c SHA256SUMS.txt
```

The output should include `OK` beside every file you downloaded.

## macOS

```sh
shasum -a 256 kernel_rmx3370-rui4-4.19.157.zip
```

## If the values differ

If the hash differs, do not install the file. Confirm the version and filename, then download a fresh copy. If the mismatch persists, include both hashes in a [bug report](https://github.com/hongphong5115/kernel_rmx3370/issues/new?template=bug_report.yml).

A match shows that the bytes agree with the published checksum. Check [device support](../README.md#device-support) separately.
