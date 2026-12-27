#
# P3_09_BNK48: Part-III-BNK48 
#
d1 = {}
d2 = {}
d3 = {}
memset = set()
while True:
    x = input().strip()
    if x in '123':
        break
    name,mem,count = [e for e in x.split()]
    count = int(count)
    if mem not in d1:
        d1[mem] = count
    else:
        d1[mem] += count
    if mem not in d2:
        d2[mem] = {name}
    else:
        d2[mem].add(name)
    if name not in d3:
        d3[name] = [count,mem]
    else:
        if mem == d3[name][1]:
            d3[name][0] += count
        elif count > d3[name][0]:
            d3[name] = [count,mem]
        elif count == d3[name][0]:
            temp = [mem,d3[name][1]]
            d3[name] = [count,sorted(temp)[0]]
    memset.add(mem)
if x == '1':
    temp = []
    for mem,count in d1.items():
        temp.append([-count,mem])
    temp.sort()
    out = []
    for e in temp[:3]:
        out.append(e[1])
if x == '2':
    temp = []
    for name,votes in d2.items():
        temp.append([-len(votes),name])
    temp.sort()
    out = []
    for e in temp[:3]:
        out.append(e[1])
if x == '3':
    temp = {}
    for e in memset:
        temp[e] = 0
    for name,l in d3.items():
        temp[l[1]] += 1
    l = []
    for mem,count in temp.items():
        l.append([-count,mem])
    out = []
    for e in sorted(l)[:3]:
        out.append(e[1])
print(', '.join(out))
        