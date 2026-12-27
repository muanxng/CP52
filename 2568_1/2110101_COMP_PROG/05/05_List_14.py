#
# 05_List_14: 05_Peaks 
#
x = input().split()
count = 0
for i in range(len(x)-2):
    if float(x[i]) < float(x[i+1]) > float(x[i+2]):
        count+=1
print(count)