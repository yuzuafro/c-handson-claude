#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 04-volatile 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる" src.c
expect_cppcheck_clean    "cppcheck の指摘がない" src.c
expect_src_match         "共有変数に volatile を付けている" src.c 'volatile'
if [ -x ./app ]; then
  expect_output_contains "動作: 割り込みのフラグを検知できる（約1秒）" "flag detected, value=1"
fi
report
