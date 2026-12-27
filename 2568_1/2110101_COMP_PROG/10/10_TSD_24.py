#
# 10_TSD_24: 10_Cartoon 
#
x = input()
d = {}
while x != 'q':
    name,type = [e.strip() for e in x.strip().split(',')]
    if type not in d:
        d[type] = [name]
    else: d[type].append(name)
    x = input()
for e in d:
    type = e
    names = d[e]
    print(type+':', ', '.join(names))