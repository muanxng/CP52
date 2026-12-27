#
# 01_Expr_02: 01_Quadratic_Root 
#
import math
a = float(input())
b = float(input())
c = float(input())

x1 = round((-b - (b ** 2 - 4 * a * c) ** 0.5) / (2 * a), 3)
x2 = round((-b + (b ** 2 - 4 * a * c) ** 0.5) / (2 * a), 3)

print(x1, x2)
