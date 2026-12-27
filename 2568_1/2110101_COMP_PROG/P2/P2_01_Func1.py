#
# P2_01_Func1: Part-II-Odd-Odd-Functions 
#

def is_odd(n):
    if n%2 == 1: return True
    return False
    
def has_odds(x):
    for e in x:
        if e%2 == 1:
            return True
    return False
    
def all_odds(x):
    for e in x:
        if e%2 == 0:
            return False
    return True
    
def no_odds(x):
    for e in x:
        if e%2 == 1:
            return False
    return True
    
def get_odds(x):
    l = []
    for e in x:
        if e%2 == 1:
            l.append(e)
    return l
    
def zip_odds(a, b):
    x = []
    y = []
    o = []
    for e in a:
        if e%2 == 1:
            x.append(e)
    for e in b:
        if e%2 == 1:
            y.append(e)
    while len(x) != 0 and len(y) != 0:
        a = x.pop(0)
        b = y.pop(0)
        o.append(a)
        o.append(b)
    if len(x) != 0:
        for a in x:
            o.append(a)
    if len(y) != 0:
        for b in y:
            o.append(b)
    return o
    
exec(input().strip())