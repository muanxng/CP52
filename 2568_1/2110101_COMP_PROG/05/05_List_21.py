#
# 05_List_21: 05_Upgrade 
#
id = []
grade = []
upg = ['A', 'B+', 'B', 'C+', 'C', 'D+', 'D', 'F']
while True:
    x = input()
    if x == 'q': break
    else:
        x = x.split()
        id.append(x[0])
        grade.append(x[1])
up = input().split()
for e in up:
    u = id.index(e)
    gradeup = grade[u]
    k = upg.index(gradeup)
    if gradeup == 'A': pass
    else:
        newgrade = upg[k-1]
        nn = grade.pop(u)
        grade.insert(u,newgrade)
for i in range(len(id)):
    print(id[i],grade[i])