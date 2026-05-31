# C言語ハンズオン教材ワークスペース

このリポジトリは、IPA/SEC の ESCR（組込みソフトウェア向けコーディング作法ガイド）をベースにした C言語ハンズオン教材の作業用ワークスペースです。

- 初学者向け: C言語の基本と保守性・信頼性の基礎を学ぶ
- 組込み未経験者向け: 組込みCで重要な移植性・信頼性・効率性を学ぶ

## 主要ディレクトリ

- `projects/`
  - `c-coding-basics-handson/`: C未経験者向け教材
  - `embedded-c-coding-handson/`: 組込み未経験者向け教材
- `pages/`: 参考PDFをページ画像化したファイル群（`p01.png` など）

## まずここから

教材全体の説明は次を参照してください。

- `projects/README.md`

各教材の詳細と演習手順は次です。

- `projects/c-coding-basics-handson/README.md`
- `projects/embedded-c-coding-handson/README.md`

## クイックスタート

### 1) 教材を選ぶ

```bash
cd projects/c-coding-basics-handson
# または
cd projects/embedded-c-coding-handson
```

### 2) 演習を1つ進める

```bash
cd exercises/01-magic-number   # 例: basics側
make check
```

`make check` は次を自動確認します。

1. 厳格コンパイル（警告をエラー扱い）
2. `cppcheck` による静的解析
3. 実行結果のテスト

### 3) 全演習を一括採点

```bash
./run_all.sh
```

## 前提ツール

ローカル実行時は、少なくとも次が必要です。

- `gcc`
- `make`
- `cppcheck`

各教材には Docker 実行手順も用意されています（詳細は各教材 README を参照）。

## 参考資料と補助ファイル

ルートには次の補助ファイルがあります。

- `embededd-software-guide.pdf`: 参照しているガイド資料
- `extract_text.py`: PDFテキスト抽出スクリプト（PyMuPDF/`fitz` 使用）
- `pdf_text.txt`, `extracted.txt`: 抽出済みテキスト

必要に応じて、このワークスペース直下の Python 仮想環境（`.venv/`）を有効化して補助スクリプトを実行してください。

## ライセンス・出典

出典: IPA/SEC『組込みソフトウェア開発向け コーディング作法ガイド［C言語版］ESCR Ver. 3.0』。

本教材は同ガイドの作法を学習用に再構成したものです。詳細な注意事項や扱いは、各プロジェクトの README を確認してください。
