#
# 05_List_32: 05_QueueTicket 
#
q = []
z = []
n = int(input())
tt = 0
x = 0
for k in range(n):
    c = input().split()
    if c[0] == 'reset':
        id = int(c[1])
    elif c[0] == 'new':
        q.append([id,c[1]])
        print('ticket', id)
        id += 1
    elif c[0] == 'next':
        print('call', q[x][0])
        x += 1
    elif c[0] == 'order':
        t = int(c[1])
        dt = t-int(q[x-1][1])
        z.append(dt)
        print('qtime', q[x-1][0], dt)
    elif c[0] == 'avg_qtime':
        tt = 0
        for c in z:
            tt += c
        print('avg_qtime', round(tt/len(z),4))