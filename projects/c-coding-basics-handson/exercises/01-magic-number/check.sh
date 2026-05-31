#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 01-magic-number 採点 =="
expect_clean_build    "警告なしでコンパイルできる" src.c
expect_cppcheck_clean "cppcheck の指摘がない" src.c
expect_src_match      "数値に名前を付けている（#define または const）" src.c '#define|const'
expect_src_not_match  "税率がマジックナンバーのまま残っていない" src.c '\*[[:space:]]*8'
expect_src_not_match  "100 がマジックナンバーのまま残っていない" src.c '/[[:space:]]*100'
if [ -x ./app ]; then
  expect_output_contains "動作: tax=80 になる" "tax=80"
fi
report
