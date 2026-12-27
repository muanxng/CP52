#
# 02_StrList_F06: 02_AddVector (Function) 
#

def add_vector(u, v):
    u_real = [float(u[0]), float(u[1]), float(u[2])]
    v_real = [float(v[0]), float(v[1]), float(v[2])]
    sum = [u_real[0]+v_real[0], u_real[1]+v_real[1], u_real[2]+v_real[2]]
    return sum
exec(input()) # DON'T remove this line