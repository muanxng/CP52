#
# P2_04_Delivery: Part-II-Delivery 
#
months = {1:31,2:28,3:31,4:30,5:31,6:30,7:31,8:31,9:30,10:31,11:30,12:31}
type = {'E':1,'Q':3,'N':7,'F':14}
def is_leap_year(y):
    y = y-543
    if y%400 == 0 or (y%4 == 0 and y%100 != 0):
        return True
    return False
error = []
shipped = []
l = []
while True:
    x = input()
    if x == 'END':
        break
    l.append(x)
for k in l:
    k = k.split()
    id,o,d,m,y = k[0],k[1],int(k[2]),int(k[3]),int(k[4])
    if y < 2558:
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid year'])
    elif not 0 <= m <= 12:
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid month'])
    elif is_leap_year(y) and m == 2 and (d > 29 or d <= 0):
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid date'])
    elif is_leap_year(y) and m != 2 and (d > months[m] or d <= 0):
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid date'])
    elif not is_leap_year(y) and (d > months[m] or d <= 0):
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid date'])
    elif o not in 'EQNF':
        error.append(['Error:',id,o,str(d),str(m),str(y),'-->','Invalid delivery type'])
    else:
        d += type[o]
        if d > months[m]:
            d -= months[m]
            m += 1
        if m > 12:
            y += 1
            m -= 12
        shipped.append([y,m,d,id])
    shipped.sort()
for e in error:
    print(' '.join(e))
for e in shipped:
    y,m,d,id = str(e[0]),str(e[1]),str(e[2]),e[3]
    print(id+':','delivered on',d+'/'+m+'/'+y)
