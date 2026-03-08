arr = [1,2,2,3,4,4]

distinct = []

for x in arr:
    if x not in distinct:
        distinct.append(x)

print(len(distinct))