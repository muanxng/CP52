#
# 10_TSD_38: 10_Sky Train 
#
l = []
s = set()
temp = set()
x = input().strip().split()
while len(x) == 2:
        l.append(x)
        x = input().strip().split()
start = x[0]
for i in l:
    if start in i:
        for j in i:
            s.add(j)
            if j != start:
                temp.add(j)
for i in temp:
    for k in l:
        if i in k:
            for j in k:
                s.add(j)
if len(s) == 0:
    print(start)
else:
    for e in sorted(s):
        print(e)
