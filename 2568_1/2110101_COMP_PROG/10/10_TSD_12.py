#
# 10_TSD_12: 10_Union Intersection 
#
l = []
union = set()
inte = set()
for i in range(int(input())):
    x = set(input().strip().split())
    if len(union) == 0 and len(inte) == 0:
        union = x
        inte = x
    else:
        union = union | x
        inte = inte & x
print(len(union))
print(len(inte))