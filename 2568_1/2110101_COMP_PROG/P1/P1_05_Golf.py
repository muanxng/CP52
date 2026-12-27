#
# P1_05_Golf: Part-I-Golf 
#
import math
f1,f2,f3,f4,f5,f6,f7,f8,f9 = 0,0,0,0,0,0,0,0,0
p1,s1,k1 = [int(e) for e in input().split()]
p2,s2,k2 = [int(e) for e in input().split()]
p3,s3,k3 = [int(e) for e in input().split()]
p4,s4,k4 = [int(e) for e in input().split()]
p5,s5,k5 = [int(e) for e in input().split()]
p6,s6,k6 = [int(e) for e in input().split()]
p7,s7,k7 = [int(e) for e in input().split()]
p8,s8,k8 = [int(e) for e in input().split()]
p9,s9,k9 = [int(e) for e in input().split()]
sum_p = p1+p2+p3+p4+p5+p6+p7+p8+p9
sum_s = s1+s2+s3+s4+s5+s6+s7+s8+s9
if k1 == 1:
    f1 = min(p1+2,s1)
if k2 == 1:
    f2 = min(p2+2,s2)
if k3 == 1:
    f3 = min(p3+2,s3)
if k4 == 1:
    f4 = min(p4+2,s4)
if k5 == 1:
    f5 = min(p5+2,s5)
if k6 == 1:
    f6 = min(p6+2,s6)
if k7 == 1:
    f7 = min(p7+2,s7)
if k8 == 1:
    f8 = min(p8+2,s8)
if k9 == 1:
    f9 = min(p9+2,s9)
sum_f = f1+f2+f3+f4+f5+f6+f7+f8+f9
handicap = math.floor(0.8*(1.5*sum_f-sum_p))
score = sum_s - handicap
print(sum_s)
print(handicap)
print(score)