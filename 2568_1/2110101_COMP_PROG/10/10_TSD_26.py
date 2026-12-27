#
# 10_TSD_26: 10_Location Analysis 
#
d = {}
out = []
for i in range(int(input().strip())):
    id,cities = [e.strip() for e in input().strip().split(':')]
    d[id] = set([e.strip() for e in cities.split(',')])
target = input().strip()
target_set = d[target]
for x,y in d.items():
    if len(y & target_set) != 0 and x != target:
        out.append(x)
if len(out) == 0:
    print('Not Found')
else:
    for e in out:
        print(e)