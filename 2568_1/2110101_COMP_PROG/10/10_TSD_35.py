#
# 10_TSD_35: 10_Student Info 
#
d = {}
temp = []
for i in range(int(input())):
    name,group,grade,major = [e for e in input().strip().split()]
    d[name] = (group,grade,major)
target = input().strip().split()
for i in d:
    invalid = False
    name = i
    group = d[i][0]
    grade = d[i][1]
    major = d[i][2]
    for e in target:
        if e not in d[i]:
            invalid = True
    if not invalid:
        temp.append([name,group,grade,major])
if len(temp) == 0:
    print('Not Found')
else:
    for e in sorted(temp):
        print(' '.join(e))