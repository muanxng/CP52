#
# 04_Loop_05: 04_CountWord 
#
a = input()
x = input()
banned = ['"', "'", '(', ')', ',', '.']
c = ''
d = 0
for i in x:
    if i in banned:
        c += ' '
    else:
        c += i
k = c.split()
for e in k:
    if e == a:
        d += 1
print(d)