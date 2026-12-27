#
# 05_List_F14: 05_Peaks (Function) 
#

def peaks(x):
    x=x
    out = []
    for i in range(len(x)-2):
        if x[i]<x[i+1]>x[i+2]:
            out.append(i+1)
    return out
exec(input()) # DON'T remove this line