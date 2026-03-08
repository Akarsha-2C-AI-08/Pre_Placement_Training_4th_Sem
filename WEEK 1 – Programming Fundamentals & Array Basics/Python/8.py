arr = [-1,3,-4,5,6]

for i in range(len(arr)):
    if arr[i] < 0:
        arr[i] = 0

for x in arr:
    print(x,end=" ")