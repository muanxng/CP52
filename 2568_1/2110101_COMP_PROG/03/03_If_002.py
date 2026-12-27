#
# 03_If_002: 03_Next15Days (flowchart) 
#
t = input().split()
d = int(t[0])
m = int(t[1])
y = int(t[2])
y = y - 543
n = 31
if m in [4,6,9,11]:
    n = 30
elif m == 2:
        n = 28
        if y % 400 == 0:
            n = 29
        elif y % 4 == 0 and y % 100 != 0:
            n = 29
d = d + 15
if d > n:
    d = d - n
    m = m + 1
if m > 12:
    m = m - 12
    y = y + 1
y = y + 543
print(str(d)+'/'+str(m)+'/'+str(y))