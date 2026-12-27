#
# 01_Expr_08: 01_Cube_Root (Function) 
#

def sqrt_n_times(x, n):
    A = x**(1/(2**n))
    return A


def cube_root(y):
    a = sqrt_n_times(y, 2)
    b = a * sqrt_n_times(a, 2)
    c = b * sqrt_n_times(b, 4)
    d = c * sqrt_n_times(c, 8)
    e = d * sqrt_n_times(d, 16)
    r = e * sqrt_n_times(e, 32)
    return r


def main():
    q = float(input())
    print(cube_root(q))


exec(input()) # DON'T remove this line
z