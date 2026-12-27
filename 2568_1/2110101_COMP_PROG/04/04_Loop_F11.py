#
# 04_Loop_F11: 04_RLE (Function) 
#

def RLE(t):
    if len(t) == 0:
        return []
    else:
        m = t[0]
        k = 0
        group = []
        for c in t:
            if c == m:
                k += 1
            else:
                group += [[m, k]]
                m = c
                k = 1
        group += [[m,k]]
        return group
exec(input()) # DON'T remove this line
