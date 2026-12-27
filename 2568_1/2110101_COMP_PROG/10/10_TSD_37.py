#
# 10_TSD_37: 10_Dept Selection 
#
d = {}
l = []
out = []
for i in range(int(input())):
    major,c = [e for e in input().strip().split()]
    d[major] = int(c)
for i in range(int(input())):
    id,grade,r1,r2,r3,r4 = [e for e in input().strip().split()]
    grade = float(grade)
    l.append([-grade,id,(r1,r2,r3,r4)])
l.sort()
for i in l:
    stopsearch = False
    id = i[1]
    choices = i[2]
    for j in choices:
        if d[j] != 0 and not stopsearch:
            d[j] -= 1
            out.append([id,j])
            stopsearch = True
for e in sorted(out):
    print(' '.join(e))