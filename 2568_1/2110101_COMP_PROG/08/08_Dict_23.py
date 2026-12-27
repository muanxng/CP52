#
# 08_Dict_23: 08_Telephone_Directory 
#
n = int(input())
names = {}
tels = {}
for i in range(n):
    name,surname,tel = input().split()
    full_name = name+' '+surname
    names[full_name] = tel
    tels[tel] = full_name
c = int(input())
for i in range(c):
    x = input().split()
    if len(x) == 2:
        k = x[0]+' '+x[1]
        if k in names:
            print(k,'-->',names[k])
        else: print(k,'-->','Not found')
    if len(x) == 1:
        k = x[0]
        if k in tels:
            print(k,'-->',tels[k])
        else: print(k,'-->','Not found')