#
# 03_If_03: 03_Gymnastic_Score 
#
a,b,c,d = [float(e) for e in input().split()]
if a > b:
    max = a
    min = b
else:
    max = b
    min = a
if c > max:
    max = c
if d > max:
    max = d
if c < min:
    min = c
if d < min:
    min = d
print(round(((a+b+c+d-max-min)/2),2))