#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 06-efficiency 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる" src.c
expect_cppcheck_clean    "cppcheck の指摘がない" src.c
expect_src_match         "大きな構造体を const ポインタで受け取っている" src.c 'const[[:space:]]+Packet[[:space:]]*\*'
expect_src_not_match     "構造体の値渡しが残っていない" src.c '\(Packet '
if [ -x ./app ]; then
  expect_output_contains "動作: total=60 になる" "total=60"
fi
report
