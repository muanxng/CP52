#
# P3_01_Gray: Part-III-Gray-Codes 
#
def graycode(code):
    reverse = code[::-1]
    for e in reverse:
        code.append(e)
    half = len(code)//2
    for i in range(half):
        code[i] = '0' + code[i]
    for i in range(half,half*2,):
        code[i] = '1' + code[i]
    return code
    
n,k = int(input()),int(input())
code = ['0','1']
temp = ''
if 0 < n <= 15 and 0 < k <= 100:
    for i in range(1,k):
        temp+=str(i)
        temp+='-'*(n+1-len(str(i)))
    temp+=str(k)
    temp+='-'*(n-len(str(k)))
    print(temp)
    for i in range(n-1):
        code = graycode(code)
    while len(code) != 0:
        if len(code) <= k:
            print(','.join(code))
            code = []
        else:
            print(','.join(code[:k]))
            code[:k] = []
elif n < 0 and k >= 1:
    print('Invalid n')
elif 0 <= n and k < 1:
    print('Invalid k')
else:
    print('Invalid n and k')