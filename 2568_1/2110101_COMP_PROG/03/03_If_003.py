#
# 03_If_003: 03_Flowchart01 
#
i = input().split()
a = int(i[0])
b = int(i[1])
c = int(i[2])
d = int(i[3])
if a > b:
    a,b=b,a
    if d >= a:
        if c>d:
            c = c-a
    else:c = c+a
    b = a+c+d
else:
    if c>a>=b:
        d = d+a
    if d>c:
        b = b+2
    else:
        b = 2*b
print(a,b,c,d)
