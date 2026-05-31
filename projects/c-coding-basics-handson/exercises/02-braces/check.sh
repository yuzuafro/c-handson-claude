#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 02-braces 採点 =="
expect_clean_build    "警告なしでコンパイルできる（紛らわしいインデントが無い）" src.c
expect_cppcheck_clean "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: heater=0 alarm=0 になる" "heater=0 alarm=0"
fi
report
