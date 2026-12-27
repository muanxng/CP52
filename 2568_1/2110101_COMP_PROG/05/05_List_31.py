#
# 05_List_31: 05_Cut_n_Shuffle 
#
x = input().split()
y = input().split()
k = ''
for i in range(len(y)):
    for c in y[i]:
        if c not in ('CS'):
            pass
        else:
            x1 = x[:int(len(x)/2):]
            x2 = x[int(len(x)/2)::]
            x = []
            if c == 'C':
                x = x2+x1
            if c == 'S':
                for i in range(len(x1)):
                    x.append(x1[i])
                    x.append(x2[i])
print(' '.join(x))
