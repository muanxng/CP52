#
# P1_01_Older: Part-I-Older 
#
i1 = input().split(',')
i2 = input().split(',')
l1 = i1[0].split()
l2 = i2[0].split()
y1,y2 = int(i1[1]),int(i2[1])
n1,n2 = l1[0],l2[0]
d1,d2 = int(l1[2]),int(l2[2])
m1,m2 = l1[1],l2[1]
v=['January','February','March','April','May','June','July','August','September','October','November','December']
for i in range(len(v)):
    if m1 == v[i]:
        m1 = i
for i in range(len(v)):
    if m2 == v[i]:
        m2 = i
s1 = [y1,m1,d1]
s2 = [y2,m2,d2]
if s1 < s2:
    print(n1)
elif s1 > s2:
    print(n2)
else:
    print(n1,n2)
