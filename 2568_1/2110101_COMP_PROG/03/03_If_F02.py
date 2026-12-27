#
# 03_If_F02: 03_Change_of_Major (Function) 
#
def choose(s1, s2):
    if s1[2] != 'A' or s1[3] > 'C' or s1[4] > 'C':
        state1 = False
    else:
        state1 = True
    if s2[2] != 'A' or s2[3] > 'C' or s2[4] > 'C':
        state2 = False
    else:
        state2 = True
    if state1 == False and state2 == False:
        return []
    elif state1 == True and state2 == False:
        return [s1[0]]
    elif state1 == False and state2 == True:
        return [s2[0]]
    elif state1 == True and state2 == True:
        if [-s1[1]] + s1[2::] < [-s2[1]] + s2[2::]:
            return [s1[0]]
        if [-s1[1]] + s1[2::] > [-s2[1]] + s2[2::]:
            return [s2[0]]
        if [-s1[1]] + s1[2::] == [-s2[1]] + s2[2::] :
            return [s1[0],s2[0]]
exec(input()) # DON'T remove this line