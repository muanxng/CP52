#
# 04_Loop_F03: 04_MCQ (Function) 
#

def grade_mcq(sol, ans):
    c = 0
    if len(sol) != len(ans):
        return -1
    else:
        for i in range(len(sol)):
            if sol[i] == ans[i]:
                c+=1
        return c
exec(input()) # DON'T remove this line