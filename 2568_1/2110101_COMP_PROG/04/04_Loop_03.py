#
# 04_Loop_03: 04_MCQ 
#
key = input()
answer = input()
c =  0
if len(key) == len(answer):
    for i in range(len(key)):
        if key[i] == answer[i]:
            c +=  1
    print(c)
else:
    print("Incomplete answer")