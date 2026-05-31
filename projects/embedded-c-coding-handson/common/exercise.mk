# exercise.mk - 各演習の Makefile が include する共通ターゲット
#
#   make build  ... ふつうにコンパイルして ./app を作る（試し実行用）
#   make run    ... ビルドして実行
#   make check  ... 自動採点（厳格コンパイル + cppcheck + 動作テスト）
#   make clean  ... 生成物を削除

SRCS := $(wildcard *.c)

.PHONY: build run check clean

build:
	@gcc -std=c11 -Wall -Wextra -o app $(SRCS) && echo "ビルド成功: ./app を実行できます"

run: build
	@echo "----- 実行 -----"
	@./app

check:
	@bash check.sh

clean:
	@rm -f app
