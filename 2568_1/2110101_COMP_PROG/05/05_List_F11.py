#
# 05_List_F11: 05_MissingDigits (Function) 
#
def missing_digits(t):
    nums = ['0','1','2','3','4','5','6','7','8','9']
    out = []
    for c in list(t):
        if c in nums:
            nums.remove(c)
    for i in range(len(nums)):
        out.append(int(nums[i]))
    return out
exec(input()) # DON'T remove this line