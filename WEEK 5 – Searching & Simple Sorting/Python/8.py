arr = [1,3,5,7,9]

flag = True

for i in range(len(arr)-1):
    if arr[i] > arr[i+1]:
        flag = False

print(flag)