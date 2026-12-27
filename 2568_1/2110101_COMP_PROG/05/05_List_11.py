#
# 05_List_11: 05_MissingDigits 
#
nums = ['0','1','2','3','4','5','6','7','8','9']
x = input()
for e in x:
    if e in nums:
        nums.remove(e)
if len(nums) == 0:
    print('None')
else:
    print(','.join(nums))
