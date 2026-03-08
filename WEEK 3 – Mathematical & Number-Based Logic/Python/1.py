n = 29
flag = True

for i in range(2,n//2+1):
    if n%i == 0:
        flag = False
        break

if flag:
    print("Prime")
else:
    print("Not Prime")