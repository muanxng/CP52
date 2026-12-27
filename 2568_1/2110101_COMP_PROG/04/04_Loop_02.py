#
# 04_Loop_02: 04_Bisection_Log10 
#
import math
a = float(input())
L = 0
U = a
x = (L+U)/2
r = 10**x
while abs(r - a) > (10**(-10))*max(a,r):
    if r > a:
        U = x
    else:
        L = x
    x = (U+L)/2
    r = 10**x
print(round(x,6))