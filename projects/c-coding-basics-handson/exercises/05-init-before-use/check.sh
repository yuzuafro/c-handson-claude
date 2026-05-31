#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 05-init-before-use 採点 =="
expect_clean_build    "警告なしでコンパイルできる" src.c
expect_cppcheck_clean "cppcheck の指摘がない（未初期化変数の使用）" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: total=15 になる" "total=15"
fi
report
