arr = [10,5,20,8,15]

mx = max(arr)
second = arr[0]

for x in arr:
    if x > second and x < mx:
        second = x

print(second)