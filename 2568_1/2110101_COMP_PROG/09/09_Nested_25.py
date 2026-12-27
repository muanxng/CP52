#
# 09_Nested_25: 09_Tiling_Puzzle 
#

def row_number(t, e):
    for i in range(len(t)):
        if e in t[i]:
            return i
        
def flatten(t):
    l = []
    for e in t:
        for c in e:
            if c != 0:
                l.append(c)
    return l

def inversions(x): # return the number of inversions of list x
    c = len(x)
    count = 0
    for i in range(c-1):
        for j in range(i+1,c):
            if x[i]>x[j]:
                count += 1
    return count

def solvable(t): # return True if tiling t (list of lists of ints) is solvable # otherwise return False
    nrows = len(t)
    inv = inversions(flatten(t))
    n = row_number(t,0)
    if nrows%2 == 1:
        if inv%2 == 0:
            return True
    else:
        if inv%2 == 1:
            if n%2 == 0:
                return True
        else:
            if n%2 == 1:
                return True
    return False
    
exec(input().strip()) # do not remove this line