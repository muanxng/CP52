#
# 08_Dict_11: 08_Reverse_n_Keys 
#

def reverse(d):
    new_dict = {}
    keys = []
    values = []
    for key in d:
        keys.append(key)
        values.append(d[key])
    for i in range(len(keys)):
        new_dict[values[i]] = keys[i]
    return new_dict
    
def keys(d, v):
    l = []
    for k in d:
        if d[k] == v:
            l.append(k)
    return l

exec(input().strip())