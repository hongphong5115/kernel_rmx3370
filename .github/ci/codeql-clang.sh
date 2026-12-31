#!/usr/bin/env bash
# Used only by the CodeQL job. Its extractor treats the value of -meabi as
# a source filename, which prevents it from finding generated/autoconf.h.
set -euo pipefail

args=()
while (( $# )); do
  if [[ "$1" == -meabi && "${2:-}" == gnu ]]; then
    shift 2
  else
    args+=("$1")
    shift
  fi
done
exec "${ARM64_CLANG:?Missing ARM64 compiler}" "${args[@]}"
