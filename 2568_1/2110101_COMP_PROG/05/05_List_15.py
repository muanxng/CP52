#
# 05_List_15: 05_UniqueCount 
#
x = input().split()
k = []
for e in x:
    k.append(int(e))
l = sorted(k)
c = [l[0]]
for i in range(len(l)-1):
    if l[i] != l[i+1]:
        c.append(l[i+1])
print(len(c))
if len(c) > 10:
    print(c[:10:])
else:
    print(c)