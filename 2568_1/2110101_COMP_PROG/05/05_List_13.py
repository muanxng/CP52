#
# 05_List_13: 05_Back_n_Front 
#
out = []
n = int(input())
for i in range(n):
    x = int(input())
    if len(out)%2 == 0:
        out.append(x)
    else:
        out.insert(0,x)
y = input().split()
for e in y:
    if len(out)%2 == 0:
        out.append(int(e))
    else:
        out.insert(0,int(e))
while True:
    z = int(input())
    if z == -1:
        break
    elif len(out)%2 == 0:
        out.append(z)
    else:
        out.insert(0,z)
print(out)