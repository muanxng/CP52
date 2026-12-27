#
# 03_If_07: 03_AbbrevNum 
#
x = int(input())
y = str(x)
if 0 < len(y) <= 3:
    print(x)
elif 3 < len(y) <= 6:
    if len(y) == 4:
        print(str(round(x/1000,1))+'K')
    else:
        print(str(round(x/1000))+'K')
elif 6 < len(y) <= 9:
    if len(y) == 7:
        print(str(round(x/1000000,1))+'M')
    else:
        print(str(round(x/1000000))+'M')
elif len(y) > 9:
    if len(y) == 10:
        print(str(round(x/1000000000,1))+'B')
    else:
        print(str(round(x/1000000000))+'B')