#
# 11_NumPy_22: 11_Outer_Product 
#
import numpy as np

def mult_table(row,col):
    r = np.arange(1,row+1).reshape(row,1)
    c = np.arange(1,col+1).reshape(1,col)
    return r*c

exec(input().strip())