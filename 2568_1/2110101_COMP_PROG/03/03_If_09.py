#
# 03_If_09: 03_Biorhythm 
#
import math
d1,m1,y1,d2,m2,y2 = [int(e) for e in input().split()]


n1 = 0
n2 = 0
y1-=543
y2-=543
if y1%400 == 0:
    n1 = 29
    k = 366
elif y1%4 == 0 and y1%100 != 0:
    n1 = 29
    k = 366
else:
    n1 = 28
    k = 365
if y2%400 == 0:
    n2 = 29
elif y2%4 == 0 and y2%100 != 0:
    n2 = 29
else:
    n2 = 28
    
c1=0
c2=0
if m1>1:
    c1+=31
if m1>2:
    c1+=n1
if m1>3:
    c1+=31
if m1>4:
    c1+=30
if m1>5:
    c1+=31
if m1>6:
    c1+=30
if m1>7:
    c1+=31
if m1>8:
    c1+=31
if m1>9:
    c1+=30
if m1>10:
    c1+=31
if m1>11:
    c1+=30

if m2>1:
    c2+=31
if m2>2:
    c2+=n2
if m2>3:
    c2+=31
if m2>4:
    c2+=30
if m2>5:
    c2+=31
if m2>6:
    c2+=30
if m2>7:
    c2+=31
if m2>8:
    c2+=31
if m2>9:
    c2+=30
if m2>10:
    c2+=31
if m2>11:
    c2+=30

t1 = k-(d1+c1-1)
t2 = d2+c2-1
t3 = 365*(y2-y1-1)

t = t1 + t2 + t3
phy = round(math.sin(2*t*math.pi/23),2)
emo = round(math.sin(2*t*math.pi/28),2)
int = round(math.sin(2*t*math.pi/33),2)

print(t,"{:.2f}".format(phy),"{:.2f}".format(emo),"{:.2f}".format(int))
#print(t1,t2,t3,c1,c2)