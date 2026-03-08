arr = [64,25,12,22,11]

n = len(arr)

for i in range(n-1):
    m = i
    for j in range(i+1,n):
        if arr[j] < arr[m]:
            m = j

    arr[i],arr[m] = arr[m],arr[i]

for x in arr:
    print(x,end=" ")