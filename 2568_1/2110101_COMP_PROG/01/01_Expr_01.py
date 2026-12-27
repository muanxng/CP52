#
# 01_Expr_01: 01_Stirling_Factorial 
#
import math
n = int(input())
print((2 * math.pi) ** 0.5 * (n ** (n + 0.5)) * (math.e) ** (-1 * n + 1 / (12 * n + 1)))
print((2 * math.pi) ** 0.5 * (n ** (n + 0.5)) * (math.e) ** (-1 * n + 1 / (12 * n)))