a = 12
b = 18
g = 1

for i in range(1,min(a,b)+1):
    if a%i==0 and b%i==0:
        g = i

print(g)