#
# 04_Loop_F06: 04_PrintTriangle (Function) 
#

def print_triangle(h):
    print('.'*(h-1)+'*')
    for i in range(2,h,1):
        print('.'*(h-i)+'*'+'.'*(2*i-3)+'*')
    print('*'*(2*h-1))
exec(input()) # DON'T remove this line