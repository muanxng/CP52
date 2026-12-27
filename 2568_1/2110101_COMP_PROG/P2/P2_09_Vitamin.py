#
# P2_09_Vitamin: Part-II-Vitamin 
#

n = int(input())
v = []
for i in range(n):
    x = input().split()
    v.append(x)

c = input().split()

if c[0] == 'show':
    for e in v:
        s = ''
        for k in e:
            s+=k+' '
        print(s)
        
elif c[0] == 'max':
    type = int(c[1])
    temp = []
    for e in v:
        temp.append([-float(e[type]),e[0]])
    temp.sort()
    print(temp[0][1],-temp[0][0])
    
elif c[0] == 'avg':
    type = int(c[1])
    sum = 0
    for e in v:
        sum += float(e[type])
    sum /= len(v)
    print( round(sum , 4) )
    
elif c[0] == 'get':
    fruit = c[1]
    s = ''
    for e in v:
        if fruit == e[0]:
            for k in e:
                s+=k+' '
            print(s)
    if s == '':
        print(fruit,'not found')
    
elif c[0] == 'sort':
    type = int(c[1])
    temp = []
    for e in v:
        temp.append([float(e[type]),e[0]])
    temp.sort()
    out = []
    for e in temp:
        out.append(e[1])
    print(' '.join(out))
    