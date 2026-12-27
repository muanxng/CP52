#
# 03_If_08: 03_DayOfYear 
#
d = int(input())
m = int(input())
y = int(input())

c=0
y = y-543
if y%400 == 0:
    n = 29
elif y%4 == 0 and y%100!=0:
    n = 29
else:
    n = 28

if m > 1:
    c+=31
if m > 2:
    c+=n
if m > 3:
    c+=31
if m > 4:
    c+=30
if m > 5:
    c+=31
if m > 6:
    c+=30
if m > 7:
    c+=31
if m > 8:
    c+=31
if m > 9:
    c+=30
if m > 10:
    c+=31
if m > 11:
    c+=30
print(c+d)