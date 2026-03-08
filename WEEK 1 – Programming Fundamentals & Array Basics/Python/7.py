arr = [1,2,4,3,5,6]

mx = arr[0]

for i in range(1,len(arr)):
    if arr[i] > mx:
        print(arr[i])
        break
    mx = arr[i]