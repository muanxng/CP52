#
# 09_Nested_31: 09_Pythagorean_Triple 
#

def gcd(a,b):
    while b != 0:
        a,b = b, a%b
    return a

def is_coprime(a,b,c):
    if gcd(gcd(a,b),c) == 1:
        return True
    return False

def primitive_Pythagorean_triples(max_len):
    triple = []
    a,b,c = 3,3,3
    x = False
    for a in range(3,max_len+1):
        for b in range(a,max_len+1):
            for c in range(b,max_len+1):
                if a**2+b**2==c**2 and is_coprime(a,b,c):
                    triple.append([c,a,b])
                                 
    return [[a,b,c] for [c,a,b] in sorted(triple)]

exec(input().strip())