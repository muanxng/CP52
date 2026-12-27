#
# 01_Expr_04: 01_Body_Surface_Area 
#
import math
w = float(input())
h = float(input())

mollster = (w*h)**0.5 / 60
haycock = 0.024265 * w ** 0.5378 * h ** 0.3964
boyd = 0.0333 * w ** (0.6157-(0.0188 * math.log10(w))) * h ** 0.3

print(mollster)
print(haycock)
print(boyd)