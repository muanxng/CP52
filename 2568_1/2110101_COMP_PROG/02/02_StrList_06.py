#
# 02_StrList_06: 02_AddVector 
#
u = input()[1:-1].split(',')
v = input()[1:-1].split(',')
u_out = [float(u[0]), float(u[1]), float(u[2])]
v_out = [float(v[0]), float(v[1]), float(v[2])]
sum = [u_out[0]+v_out[0], u_out[1]+v_out[1], u_out[2]+v_out[2]]
#print(u_out, "+", v_out, "=", sum)
print(u_out)