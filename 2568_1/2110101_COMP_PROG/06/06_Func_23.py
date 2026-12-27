#
# 06_Func_23: 06_FourFunctions 
#

def make_int_list(x):
    x = x.split()
    l = []
    for c in x:
        l.append(int(c))
    return l
    
def is_odd(e):
    if e%2 == 1:
        return True
    return False
    
    
def odd_list(alist):
    remove = []
    for c in alist:
        if not is_odd(c):
            remove.append(c)
    for c in remove:
        alist.remove(c)
    return alist
    
    
def sum_square(alist):
    s = 0
    for c in alist:
        s += c**2
    return s
    
    
exec(input().strip())