#
# 12_Class_35: 12_Roman-Numeral 
#
R = {'I':1,'V':5,'X':10,'L':50,'C':100,'D':500,'M':1000}
RR = {'IV':4,'IX':9,'XL':40,'XC':90,'CD':400,'CM':900}

class roman :
    def __init__(self, r):
        self.r = r
        self.c = 0
        r = [e for e in r]
        t = []
        while True:
            if len(r) == 0:
                break
            c1 = r[0]
            if len(r) != 1:
                c2 = r[1]
                if c1+c2 in RR:
                    t.append(c1+c2)
                else:
                    t.append(c1)
                    t.append(c2)
                r.remove(c2)
            r.remove(c1)
        for e in t:
            if e in R:
                self.c+=R[e]
            else:
                self.c+=RR[e]
    def __lt__(self, rhs):
        return self.c < rhs.c
    def __str__(self):
        return f'{self.r}'
    def __int__(self):
        return self.c
    def __add__(self, rhs):
        return self.c + rhs.c
    
t, r1, r2 = input().split()
a = roman(r1); b = roman(r2)
if t == '1' : print(a < b)
elif t == '2' : print(int(a),int(b))
elif t == '3' : print(str(a),str(b))
elif t == '4' : print(int(a + b))
else : print(str(a + b))