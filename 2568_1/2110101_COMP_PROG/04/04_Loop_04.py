#
# 04_Loop_04: 04_Parentheses 
#
x = input()
c = ''
for i in range(len(x)):
    if x[i] == '(':
        c += '['
    elif x[i] == ')':
        c += ']'
    elif x[i] == '[':
        c += '('
    elif x[i] == ']':
        c += ')'
    else:
        c += x[i]
print(c)