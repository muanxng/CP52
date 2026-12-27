#
# P2_03_Func2: Part-II-Potpourri-Functions 
#

def convex_polygon_area(p):
    up = 0
    down = 0
    for i in range(len(p)-1):
        x1,y1 = p[i][0],p[i][1]
        x2,y2 = p[i+1][0],p[i+1][1]
        up += x1*y2
        down += x2*y1
    down += p[0][0]*p[-1][1]
    up += p[-1][0]*p[0][1]
    return abs(down-up)/2
    
def is_heterogram(s):
    s = s.lower()
    test = ''
    for c in s:
        if 'a' <= c <= 'z':
            if c in test:
                return False
            else:
                test += c
    return True
    
def replace_ignorecase(s, a, b):
    start = 0
    stop = len(a)
    replaced = ''
    while start < len(s):
        if s[start:stop].lower() == a.lower():
            replaced += b
            start += len(a)
            stop += len(a)
        else:
            replaced += s[start]
            start += 1
            stop += 1
    return replaced

    return replaced
    
def top3(votes):
    l = []
    o = []
    for k in votes:
        l.append([-votes[k],k])
    l.sort()
    for i in range(3):
        o.append(l[i][1])
    return o
    
for k in range(2):
    exec(input().strip())