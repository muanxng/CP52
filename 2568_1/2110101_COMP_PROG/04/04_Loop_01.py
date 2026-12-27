#
# 04_Loop_01: 04_Average 
#
s = 0.0
i = 0
while True:
    k = input()
    if k == 'q':
        break
    else:
        s += float(k)
        i += 1
if i == 0:
    print("No Data")
else:
    print(round((s/i),2))