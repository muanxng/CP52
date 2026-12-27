#
# P1_04_Bowling: Part-I-Bowling 
#
result = input().strip()
target = int(input())
i = 0
total = 0
s_f = 0
for f in range(1,11):
    if result[i:i+3] == 'XXX':
        s_f = 30
    elif result[i:i+2] == 'XX':
        s_f = 20 + int(result[i+2])
    elif result[i] == 'X' and result[i+2] == '/':
        s_f = 20
    elif result[i] == 'X':
        s_f = 10 + int(result[i+1]) + int(result[i+2])
    elif result[i+1:i+3] == '/X':
        s_f = 20
    elif result[i+1] == '/':
        s_f = 10 + int(result[i+2])
    else:
        s_f = int(result[i]) + int(result[i+1])
    
    total += s_f
    if result[i] == 'X':
        i += 1
    else:
        i += 2
    if f == target:
        break
if f == target:
    print(s_f)
else:
    print(total)