#
# 02_StrList_08: 02_Decimal2Fraction 
#
import math

n1,n2,n3 = input().split(',')
numer = int(n1+n2+n3) - int(n1+n2)
denom = 10**(len(n2+n3)) - 10**(len(n2))
r = math.gcd(numer,denom)
print(numer//r, '/', denom//r)