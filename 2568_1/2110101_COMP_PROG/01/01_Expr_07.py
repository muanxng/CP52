#
# 01_Expr_07: 01_Body_Surface_Area (Function) 
#

import math

def mosteller(w, h):
    A = ((w*h) ** 0.5)/60
    return A

def du_bois(w, h):
    A = 0.007184 * (w ** 0.425) * (h ** 0.725)
    return A

def fujimoto(w, h):
    A = 0.008883 *  (w ** 0.444) * (h ** 0.663)
    return A
    
def main():
    w = float(input())
    h = float(input())
    
    a = ((w*h) ** 0.5)/60
    b = 0.007184 * (w ** 0.425) * (h ** 0.725)
    c = 0.008883 *  (w ** 0.444) * (h ** 0.663)
    
    print("Mosteller =", round(a, 5))
    print("Du Bois =", round(b, 5))
    print("Fujimoto =", round(c,5))
    
exec(input())