# -*- coding: utf-8 -*-
import fitz  # PyMuPDF

doc = fitz.open("embededd-software-guide.pdf")
parts = []
for i in range(doc.page_count):
    t = doc[i].get_text()
    parts.append("===== PAGE %d (%d chars) =====" % (i + 1, len(t)))
    parts.append(t)
with open("pdf_text.txt", "w", encoding="utf-8") as f:
    f.write("\n".join(parts))
print("pages:", doc.page_count)
