#
# 03_If_05: 03_Positive_Negative 
#
x = int(input())
if x > 0:
    print('positive')
elif x < 0:
    print('negative')
else:
    print('zero')
if x % 2 == 0:
    print('even')
elif x % 2 == 1:
    print('odd')