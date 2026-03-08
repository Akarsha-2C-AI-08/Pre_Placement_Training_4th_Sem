arr = [4,3,2,1]

swaps = 0

for i in range(len(arr)-1):
    for j in range(len(arr)-i-1):
        if arr[j] > arr[j+1]:
            arr[j],arr[j+1] = arr[j+1],arr[j]
            swaps += 1

print(swaps)