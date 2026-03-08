s = "abc123"

res = ""

for ch in s:
    if ch >= '0' and ch <= '9':
        res += "*"
    else:
        res += ch

print(res)