#
# 07_StrFile_23: 07_File_Min_Max_Average 
#
x,y = input().strip().split()
yr = str(int(y)%100)
l = []
data = open(x, 'r')
for line in data:
    if line[:2] == yr:
        l.append(float(line.split()[1]))
data.close()
if len(l) != 0:
    l.sort()
    min = l[0]
    max = l[-1]
    avg = 0
    for i in l:
        avg += i
    avg /= len(l)
    print(min,max,avg)
else:
    print('No data')