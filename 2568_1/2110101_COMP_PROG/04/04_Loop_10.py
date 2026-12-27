#
# 04_Loop_10: 04_Bisection_Log10_2 
#
import math
a = float(input())
L = 0
U = 1
k = a
while k != 0:
    k //= 10
    U += 1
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
