#
# 03_If_02: 03_Change_of_Major 
#
i1 = input().split()
i2 = input().split()
if i1[3] == 'A':
    x1 = 3
if i1[3] == 'B':
    x1 = 2
if i1[3] == 'C':
    x1 = 1
if i1[4] == 'A':
    y1 = 3
if i1[4] == 'B':
    y1 = 2
if i1[4] == 'C':
    y1 = 1
if i2[3] == 'A':
    x2 = 3
if i2[3] == 'B':
    x2 = 2
if i2[3] == 'C':
    x2 = 1
if i2[4] == 'A':
    y2 = 3
if i2[4] == 'B':
    y2 = 2
if i2[4] == 'C':
    y2 = 1

if i1[2] != 'A':
    state1 = False
else:
    if i1[3] in ['D','F']:
        state1 = False
    else:
        if i1[4] in ['D','F']:
            state1 = False
        else:
            state1 = True
if i2[2] != 'A':
    state2 = False
else:
    if i2[3] in ['D','F']:
        state2 = False
    else:
        if i2[4] in ['D','F']:
            state2 = False
        else:
            state2 = True
if state1 == True and state2 == False:
    print(i1[0])
if state1 == False and state2 == True:
    print(i2[0])
if state1 == False and state2 == False:
    print("None")
if state1 == True and state2 == True:
    if i1[1] > i2[1]:
        print(i1[0])
    if i1[1] < i2[1]:
        print(i2[0])
    if i1[1] == i2[1]:
        if x1 > x2:
            print(i1[0])
        if x1 < x2:
            print(i2[0])
        if x1 == x2:
            if y1 > y2:
                print(i1[0])
            if y1 < y2:
                print(i1[0])
            if y1 == y2:
                print("Both")    