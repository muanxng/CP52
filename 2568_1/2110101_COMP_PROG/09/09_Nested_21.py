#
# 09_Nested_21: 09_Factorization 
#
def factor(N):
    l = []
    i = 2
    while N != 1:
        c = 0
        while N%i  == 0:
            N /= i
            c += 1
        if c != 0:
            l.append([i,c])
        i += 1
    return l
exec(input().strip())