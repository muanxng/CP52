#
# 02_StrList_04: 02_NDigits 
#
m = int(input())
n = int(input())
d = max(n - len(str(m)), 0)
print("0"*d + str(m))