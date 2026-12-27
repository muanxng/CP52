#
# 10_TSD_13: 10_Winner 
#
w = set()
l = set()
for i in range(int(input())):
    win,lose = input().strip().split()
    w.add(win)
    l.add(lose)
w-=l
print(sorted([e for e in w]))