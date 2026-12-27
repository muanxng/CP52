#
# 11_NumPy_13: 11_Logistic_Regression 
#
import numpy as np

def p( X ):
    x0,x1 = X[::,0],X[::,1]
    return 1/(1+(np.e)**(-(-3.98+0.1*x0+0.5*x1)))

exec(input().strip())