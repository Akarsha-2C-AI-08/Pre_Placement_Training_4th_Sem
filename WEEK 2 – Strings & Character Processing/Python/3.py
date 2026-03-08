s = "Hello"

res = ""

for ch in s:
    if ch >= 'a' and ch <= 'z':
        res += chr(ord(ch)-32)
    else:
        res += ch

print(res)