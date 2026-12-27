#
# 10_TSD_33: 10_Polynomial 
#

def add_poly(p1, p2):
    d = {}
    for e in p1:
        degree = e[1]
        coef = e[0]
        if degree not in d:
            d[degree] = coef
        else:
            d[degree] += coef
    for e in p2:
        degree = e[1]
        coef = e[0]
        if degree not in d:
            d[degree] = coef
        else:
            d[degree] += coef
    temp = []
    for x,y in d.items():
        if y == 0:
            temp.append(x)
    for e in temp:
        del d[e]
    keys = list(d.keys())
    keys.sort(reverse=True)
    out = []
    for k in keys:
        out.append((d[k],k))
    return out
    
def mult_poly(p1, p2):
    d = {}
    d1 = {}
    d2 = {}
    for e in p1:
        degree = e[1]
        coef = e[0]
        if degree not in d1:
            d1[degree] = coef
        else:
            d1[degree] += coef
    for e in p2:
        degree = e[1]
        coef = e[0]
        if degree not in d2:
            d2[degree] = coef
        else:
            d2[degree] += coef
            
    for i in d1.keys():
        for j in d2.keys():
            coef = d1[i] * d2[j]
            degree = i+j
            if degree not in d:
                d[degree] = coef
            else:
                d[degree] += coef
            
    temp = []
    for x,y in d.items():
        if y == 0:
            temp.append(x)
    for e in temp:
        del d[e]
    keys = list(d.keys())
    keys.sort(reverse=True)
    out = []
    for k in keys:
        out.append((d[k],k))
    return out
    
for i in range(3):
    exec(input().strip())
