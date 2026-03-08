arr = [1,2,3,2,4,1]

dup = []

for i in range(len(arr)):
    for j in range(i+1,len(arr)):
        if arr[i] == arr[j] and arr[i] not in dup:
            dup.append(arr[i])

for x in dup:
    print(x,end=" ")