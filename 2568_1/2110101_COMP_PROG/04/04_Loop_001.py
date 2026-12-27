#
# 04_Loop_001: 04_BirthdayParadox (flowchart) 
#

p = float(input())
k = 1
t = (366-k)/365
while (1 - t) < p:
    k += 1
    t = (t*(366-k))/365
print(k)