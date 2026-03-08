arr = [1,2,3,4,5]

last = arr[-1]

for i in range(len(arr)-1,0,-1):
    arr[i] = arr[i-1]

arr[0] = last

for x in arr:
    print(x,end=" ")