arr = [1,2,3,4,5]

mx = max(arr)
mn = min(arr)

s = sum(arr) - mx - mn

print(s//(len(arr)-2))