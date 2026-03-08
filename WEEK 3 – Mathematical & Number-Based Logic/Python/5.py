n = 153
temp = n
s = 0

while n > 0:
    d = n % 10
    s += d*d*d
    n //= 10

print(s == temp)