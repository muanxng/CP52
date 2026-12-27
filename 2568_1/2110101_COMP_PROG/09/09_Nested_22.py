#
# 09_Nested_22: 09_Matrix 
#

def read_matrix():
    m = []
    nrows = int(input())
    for k in range(nrows):
        x = input().split()
        r = []
        for e in x:
            r.append( float(e) )
        m.append(r)
    return m

def mult_c(c, A):
    m = []
    for e in A:
        l = []
        for k in e:
            l.append(k*c)
        m.append(l)
    return m
    
def mult(A, B):
    n = len(A)
    m = len(B)
    p = len(B[0])
    o = []
    l = []
    for i in range(n):
        l = []
        for j in range(p):
            x = 0
            for k in range(m):
                x += A[i][k]*B[k][j]
            l.append(x)
        o.append(l)
    return o
    
exec(input().strip()) 