#
# P1_06_RotateString: Part-I-RotateString 
#
state = input()
n = int(input())
t = []
invalid = False
for i in range(n):
    x = input().strip()
    t.append(x)
a = len(t[0])
for e in t:
    if len(e) != a:
        invalid = True
        
if invalid:
    print('Invalid size')
else:
    if state == '90':
        o = ''
        for e in t[::-1]:
            o+=e
        for j in range(a):
            print(o[j::a])
            
    if state == 'flip':
        for k in t:
            print(k[::-1])
    if state == '180':
        t = t[::-1]
        for i in range(n):
            print(t[i][::-1])