#
# 07_StrFile_33: 07_File_Merge 
#
def less(x,y):
    if x[-2:] < y[-2:]:
        return True
    elif x[-2:] > y[-2:]:
        return False
    else: return x < y
def read_next(f):
    while True:
        t = f.readline()
        if len(t) == 0:
            return ['','']
        x = t.strip().split()
        if len(x) == 2:
            return x[0], x[1]
x,y = input().split()
data1 = open(x,'r')
data2 = open(y,'r')
sid1,g1 = read_next(data1)
sid2,g2 = read_next(data2)
while sid1 != '' and sid2 != '':
    if less(sid1,sid2):
        print(sid1,g1)
        sid1,g1 = read_next(data1)
    else:
        print(sid2,g2)
        sid2,g2 = read_next(data2)
while sid1 != '':
    print(sid1,g1)
    sid1,g1 = read_next(data1)
while sid2 != '':
    print(sid2,g2)
    sid2,g2 = read_next(data2)
data1.close()
data2.close()