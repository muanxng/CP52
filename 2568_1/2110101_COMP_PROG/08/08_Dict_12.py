#
# 08_Dict_12: 08_Nicknames 
#
n_int = int(input())
d_name = {}
d_nick = {}
for i in range(n_int):
    name,nick = input().split()
    d_name[name] = nick
    d_nick[nick] = name
c = int(input())
for i in range(c):
    x = input()
    if x in d_name:
        print(d_name[x])
    elif x in d_nick:
        print(d_nick[x])
    else:
        print('Not found')