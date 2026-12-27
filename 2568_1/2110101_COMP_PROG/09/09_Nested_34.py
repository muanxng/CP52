#
# 09_Nested_34: 09_Fill_In_Numbers 
#

def pattern1(nrows, ncols): # nrows >= 0, ncols >= 0
    temp = []
    for i in range(nrows):
        l = []
        for j in range(ncols*i+1,ncols*(i+1)+1):
            l.append(j)
        temp.append(l)  
    return temp
    
def pattern2(nrows, ncols): # nrows >= 0, ncols >= 0
    temp = []
    for i in range(nrows):
        l = []
        for j in range(i+1,(nrows*ncols)+1,nrows):
            l.append(j)
        temp.append(l)
    return temp
    
def pattern3(N): # N >= 0
    temp = []
    c = N*(N+1)//2
    x = 1
    for i in range(N):
        l = []
        for j in range(i):
            l.append(0)
        temp.append(l)
    for e in temp:
        l = 0
        while l < N:
            e.append(x)
            l = len(e)
            x += 1
    return temp
    
def pattern4( N ): # N >= 0
    temp = []
    l = []
    n = []
    c = N*(N+1)//2
    for i in range(1,c+1):
        n.append(i)
    for i in range(N):
        for j in range(N-(i+1)):
            l.append(0)
        for j in range(i+1):
            x = n.pop(0)
            l.append(x)
    for i in range(N):
        t = []
        for j in range(N-(i+1),len(l),N):
            t.append(l[j])
        temp.append(t)
    return temp

def pattern5( N ): # N >= 0
    temp = []
    n = []
    c = N*(N+1)//2
    for i in range(1,c+1):
        n.append(i)
    for i in range(N):
        l = []
        for j in range(i):
            l.append(0)
        temp.append(l)
    j = 0
    while len(n) > 0:
        j %= N
        while j < N:
            e = temp[j]
            if len(e) < N:
                x = n.pop(0)
                e.append(x)
            j+=1
        
    return temp
    
def pattern6( N ): # N >= 0
    temp = []
    n = []
    t = []
    newn = []
    c = N*(N+1)//2
    for i in range(1,c+1):
        n.append(i)
    
    for i in range(N):
        if i%2 == 0:
            for j in range(N-i):
                x = n.pop(0)
                newn.append(x)
        else:
            for j in range(N-i):
                x = n.pop(0)
                t.insert(0,x)
            for e in t:
                newn.append(e)
            t = []
    
    for i in range(N):
        l = []
        for j in range(i):
            l.append(0)
        temp.append(l)
    j = 0
    while len(newn) > 0:
        j %= N
        while j < N:
            e = temp[j]
            if len(e) < N:
                x = newn.pop(0)
                e.append(x)
            j+=1
        
    return temp
    
exec(input().strip())