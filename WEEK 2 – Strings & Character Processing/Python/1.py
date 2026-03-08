s = "programming"

v = 0
c = 0

for ch in s:
    if ch in "aeiou":
        v += 1
    else:
        c += 1

print("Vowels =",v,", Consonants =",c)