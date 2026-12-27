#
# 11_NumPy_12: 11_Scalar_and_Array 
#

import numpy as np

def toCelsius( f ): 
    f = (f-32)/9*5
    return f
    
def BMI( wh ):
    weight = wh[::,0]
    height = wh[::,1]
    bmi = weight/(height/100)**2
    return bmi
    
def distanceTo( p, Points ):
    x = p[0]
    y = p[1]
    xp = Points[::,0]
    yp = Points[::,1]
    d = ((xp-x)**2 + (yp-y)**2)**(1/2)
    return d
    

exec(input().strip())