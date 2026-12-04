# 106054A - Artifact to print
# https://codeforces.com/gym/106054/problem/A
# Accepted: https://codeforces.com/gym/106054/submission/337044288

text = input()

if "T" not in text or "P" not in text or "A" not in text:
    print("N")
    exit(0)


i = text.index("T")
j = len(text) -1- text[::-1].index("P")

if "A" in text[i:j]:
    print("S")
else:
    print("N")
