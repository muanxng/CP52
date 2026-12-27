#
# 04_Loop_11: 04_RLE 
#
x = input()
e = x[0]
s = 0	
out = ''
for i in range(len(x)):
    if x[i] == e:
        s += 1
    else:
        out = out + e + ' ' + str(s) + ' '
        e = x[i]
        s = 1
out = out + e + ' ' + str(s) + ' '
print(out)