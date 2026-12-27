#
# P1_02_RLE: Part-I-RLE 
#
func = input()
if func == 'str2RLE':
    x = input()
    e = x[0]
    k = 0
    out = ''
    for c in x:
        if c == e:
            k += 1
        else:
            out += e + ' ' + str(k) + ' '
            e = c
            k = 1
    out += e + ' ' + str(k) + ' '
    print(out)
elif func == 'RLE2str':
    x = input().split()
    out = ''
    for i in range(0,len(x),2):
        out += x[i]*int(x[i+1])
    print(out)
else:
    print('Error')