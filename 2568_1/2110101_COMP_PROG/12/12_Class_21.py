#
# 12_Class_21: 12_Complex-Number 
#

class Complex :
    def __init__(self,r,i):
        self.r = r
        self.i = i

    def __str__(self):
        r = self.r
        i = self.i
        if r == 0:
            if i == 0:
                return '0'
            elif i == 1:
                return 'i'
            elif i == -1:
                return '-i'
            else:
                return f'{i}i'
        else:
            if i == 0:
                return f'{r}'
            elif i == 1:
                return f'{r}+i'
            elif i == -1:
                return f'{r}-i'
            elif i < 0:
                return f'{r}{i}i'
            else:
                return f'{r}+{i}i'
    def __add__(self, rhs):
        self.r+=rhs.r
        self.i+=rhs.i
        return self
     
    def __mul__(self, rhs):
        a = self.r
        b = self.i
        c = rhs.r
        d = rhs.i
        self.r = a*c-b*d
        self.i = a*d+b*c
        return self
        
    def __truediv__(self, rhs):
        a = self.r
        b = self.i
        c = rhs.r
        d = rhs.i
        self.r = (a*c+b*d)/(c**2+d**2)
        self.i = (-a*d+b*c)/(c**2+d**2)
        return self

t, a, b, c, d = [int(x) for x in input().split()]
c1 = Complex(a,b)
c2 = Complex(c,d)
if t == 1 : print(c1)
elif t == 2 : print(c2)
elif t == 3 : print(c1+c2)
elif t == 4 : print(c1*c2) 
else : print(c1/c2)
