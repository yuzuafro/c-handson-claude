#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 05-array-init 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる" src.c
expect_cppcheck_clean    "cppcheck の指摘がない（未初期化・範囲外アクセス）" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: sum=20 になる" "sum=20"
fi
report
