#
# 06_Func_11: 06_Binary_Adder 
#
x,y = input().split()
def conv(x,base):
    y = 0
    for i in range(len(x)):
        y += int(x[i])*(base**(len(x)-i))
    return y
sum = conv(x,2) + conv(y,2)
if sum == 0:
    print(0)
else:
    print(bin(sum)[2:-1:])