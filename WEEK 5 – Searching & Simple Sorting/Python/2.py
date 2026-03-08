arr = [2,4,6,8,10,12]
key = 10

low = 0
high = len(arr)-1
found = False

while low <= high:
    mid = (low+high)//2

    if arr[mid] == key:
        found = True
        break
    elif arr[mid] < key:
        low = mid+1
    else:
        high = mid-1

if found:
    print("Found")
else:
    print("Not Found")