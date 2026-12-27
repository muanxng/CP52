#
# 05_List_16: 05_Collatz 
#
n = int(input())
l = [str(n)]
while n!= 1:
    if n%2 == 0:
        n //= 2
    else:
        n = 3*n+1
    l.append(str(n))
if len(l) > 15:
    print('->'.join(l[-15::]))
else: print('->'.join(l))