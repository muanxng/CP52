#
# 09_Nested_11: 09_Dedent 
#

n = int(input())
for i in range(n):
    x = input()
    s = ''
    state = True
    count = 0
    for c in x:
        if c == '.' and state:
            count += 1
        else:
            state = False
            s += c
    print('.'*(count//2)+s)