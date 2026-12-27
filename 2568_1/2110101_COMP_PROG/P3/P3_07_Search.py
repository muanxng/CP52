#
# P3_07_Search: Part-III-Search-Engine 
#
l = []
for i in range(int(input())):
    filename = input().strip()
    text = input().strip().split()
    l.append([filename,text])
out = []
while True:
    x = input().strip()
    if x == '-1':
        break
    temp = []
    for e in l:
        name = e[0]
        length = len(e[1])
        found = 0
        uniq = set(e[1])
        spec = 1/len(uniq)
        for k in e[1]:
            if k == x:
                found+=1
        freq = found/length
        relation = freq*spec
        temp.append([-relation,name])
    temp.sort()
    if temp[0][0] == 0.0:
        out.append('NOT FOUND')
    else:
        out.append(sorted(temp)[0][1])
for e in out:
    print(e)