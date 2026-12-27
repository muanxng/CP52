#
# 08_Dict_21: 08_Char_Count 
#
x = input().lower()
d = {'a':0,'b':0,'c':0,'d':0,'e':0,'f':0,'g':0,'h':0,'i':0,'j':0,'k':0,'l':0,'m':0,
       'n':0,'o':0,'p':0,'q':0,'r':0,'s':0,'t':0,'u':0,'v':0,'w':0,'x':0,'y':0,'z':0}
for c in x:
    if 'a' <= c <='z':
        d[c] += 1
l = []
for k in d:
    if d[k] != 0:
        l.append([-d[k],k])
l.sort()
for e in l:
    print(e[1], '->', -e[0])