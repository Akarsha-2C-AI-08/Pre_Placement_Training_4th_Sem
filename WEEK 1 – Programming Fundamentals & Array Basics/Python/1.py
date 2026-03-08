arr = [4,1,9,2,6]

mx = arr[0]
mn = arr[0]

for x in arr:
    if x > mx:
        mx = x
    if x < mn:
        mn = x

print("Max =",mx,", Min =",mn)