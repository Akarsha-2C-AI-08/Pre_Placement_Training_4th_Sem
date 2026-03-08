arr = [0,1,0,3,12,0]

res = []

for x in arr:
    if x != 0:
        res.append(x)

zeros = len(arr) - len(res)

for i in range(zeros):
    res.append(0)

for x in res:
    print(x,end=" ")