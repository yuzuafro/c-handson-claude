# embedded-c-coding-handson — 組込みC コーディング作法（ESCR）ハンズオン

**対象:** C言語の基本文法（変数・関数・ポインタ・構造体）は分かるが、**組込み開発は未経験**の方。

組込みでは、PC のアプリ開発ではあまり問題にならない **型のビット幅・符号・処理系依存・割り込み** などが、そのままバグや「動く環境と動かない環境」を生みます。このハンズオンでは IPA/SEC の **ESCR（組込みソフトウェア向けコーディング作法ガイド）** から、組込みで特に効く作法を厳選し、**「違反コードを直す」演習** で身につけます。

学ぶ品質特性: **移植性** / **信頼性** / **効率性**

- 所要時間: ベテラン 約1時間 / 初学者 約3時間
- 実行環境: Linux（ローカル / SSH先リモートどちらでも）。ハードウェア不要。

---

## 1. 環境を準備する

### 方法A: Docker（おすすめ・一発）

```bash
# このREADMEがある場所で実行
docker build -t escr-embedded ./docker
docker run --rm -it -v "$PWD":/work -w /work escr-embedded bash
```

`gcc` / `make` / `cppcheck` が入ったシェルに入ります。以降のコマンドはこの中で実行します。
（VS Code なら `.devcontainer` があるので「Reopen in Container」でも可）

### 方法B: 直接インストール

```bash
# Ubuntu / Debian / WSL
sudo apt update
sudo apt install build-essential cppcheck
```

`gcc --version` / `make --version` / `cppcheck --version` が出れば準備完了です。

---

## 2. 進め方

`exercises/` を **番号順** に進めます。各演習はこの手順です。

1. その演習の `README.md` で「作法」と「なぜ守るのか」を読む
2. `src.c` に仕込まれた **作法違反** を確認する
3. `src.c` を自分で修正する
4. 採点する:

```bash
cd exercises/01-int-size
make check
```

採点では次の3つを自動チェックします。**全部 OK になれば合格**です。

| ゲート | 内容 |
| --- | --- |
| 厳格コンパイル | `gcc -Wall -Wextra -Werror`（＋作法ごとの警告）で**警告ゼロ**を要求 |
| 静的解析 | `cppcheck` の指摘ゼロ |
| 動作テスト | 期待どおりの実行結果か |

その他のコマンド: `make build`（試しにビルド）/ `make run`（実行）/ `make clean`。

詰まったら [`solutions/`](./solutions) に解答例があります。

---

## 3. 演習一覧

| # | 作法（テーマ） | 品質特性 |
| --- | --- | --- |
| 01-int-size           | `int` のビット幅に依存しない（固定幅整数型を使う） | 移植性 |
| 02-char-sign          | `char` の符号は処理系依存。符号を明示する          | 移植性 |
| 03-implicit-conversion| 符号付き／符号なしや幅の違う暗黙の型変換を避ける    | 信頼性 |
| 04-volatile           | 割り込みやハードと共有する変数は `volatile`        | 信頼性 |
| 05-array-init         | 領域は初期化し、配列の範囲を超えない                | 信頼性 |
| 06-efficiency         | 目的に合った型・書き方で無駄をなくす                | 効率性 |

---

## 4. まとめてチェック

全演習を一括採点したいとき:

```bash
./run_all.sh
```

---

> 出典: IPA/SEC『組込みソフトウェア開発向け コーディング作法ガイド ［C言語版］ ESCR Ver. 3.0』。
> 本教材は同ガイドの作法を学習用に再構成・例示したものです。
