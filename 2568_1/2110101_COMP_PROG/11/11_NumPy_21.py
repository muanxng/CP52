#
# 11_NumPy_21: 11_Slicing and Element-wise Op. 
#

import numpy as np

def sum_2_rows( M ):
    even = np.array(M[::2,::])
    odd = np.array(M[1::2,::])
    return even+odd

def sum_left_right( M ):
    n = np.shape(M)[1]//2
    left = np.array(M[::,0:n:])
    right = np.array(M[::,n::])
    return left+right

def sum_upper_lower( M ):
    n = np.shape(M)[0]//2
    upper = np.array(M[:n:,::])
    lower = np.array(M[n::,::])
    return upper+lower

def sum_4_quadrants( M ):
    return sum_upper_lower(sum_left_right(M))
    
def sum_4_cells( M ):
    q1 = np.array(M[0::2,0::2])
    q2 = np.array(M[0::2,1::2])
    q3 = np.array(M[1::2,0::2])
    q4 = np.array(M[1::2,1::2])
    return q1+q2+q3+q4

def count_leap_years( years ):
    years-=543
    cond1 = (years % 4 == 0) & (years % 100 != 0)
    cond2 = (years % 400 == 0)
    is_leap = cond1 | cond2
    return np.sum(is_leap)

exec(input().strip())