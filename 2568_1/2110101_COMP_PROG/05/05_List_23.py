#
# 05_List_23: 05_Third_Closest 
#
n = int(input())
l = []
for i in range(n):
    k = input().split()
    idx = i+1
    x = float(k[0])
    y = float(k[1])
    r = (x**2 + y**2)**0.5
    c = [r,idx,x,y]
    l.append(c)
l.sort()
print('#'+str(l[2][1])+':', '('+str(l[2][2])+', '+str(l[2][3])+')')