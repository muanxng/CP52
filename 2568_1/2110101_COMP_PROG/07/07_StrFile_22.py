#
# 07_StrFile_22: 07_Anagram 
#

x = input().strip().lower()
y = input().strip().lower()
x_new = ''
y_new = ''
for c in x:
    if 'a' <= c <= 'z':
        x_new += c
for c in y:
    if 'a' <= c <= 'z':
        y_new += c
x = list(x_new)
y = list(y_new)
x.sort()
y.sort()
state = True
if len(x) != len(y):
    state = False
else:
    state = True
if state == True:
    for i in range(len(x)):
        if x[i] != y[i]:
            state = False
            break
if state == True:
    print('YES')
else:
    print('NO')