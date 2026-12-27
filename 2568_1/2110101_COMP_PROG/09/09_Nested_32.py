#
# 09_Nested_32: 09_FirstFit_BestFit 
#

def first_fit(L,n):
    for e in L:
        count = 0
        for k in e:
            count += k
        if count+n <= 100:
            e.append(n)
            return L
    L.append([n])
    return L

def best_fit(L,n):
    temp = []
    for i in range(len(L)):
        count = 0
        for k in L[i]:
            count += k
        if count+n <= 100:
            temp.append([-count,i])
    temp.sort()
    if len(temp) == 0:
        L.append([n])
    else:
        L[temp[0][1]].append(n)
    return L
    
def partition_FF(D):
    temp = []
    for e in D:
        temp = first_fit(temp,e)
    return temp

def partition_BF(D):
    temp = []
    for e in D:
        temp = best_fit(temp,e)
    return temp

exec(input().strip())