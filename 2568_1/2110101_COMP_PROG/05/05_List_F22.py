#
# 05_List_F22: 05_Upgrade_2 (Function) 
#
G = ["A", "B+", "B", "C+", "C", "D+", "D", "F"]
def index_of(grades, ID):
    for i in range(len(grades)):
        if ID == grades[i][0]:
            return i
    return -1

def upgrade(grades, IDs):
    for e in IDs:
        n = index_of(grades, e)
        if n == -1:pass
        else:
            currentgrade = grades[n][1]
            currentidx = G.index(currentgrade)
            newidx = max(currentidx-1,0)
            newgrade = G[newidx]
            grades[n][1] = newgrade
    grades.sort()
# DON'T remove the following three lines
exec(input())
exec(input()) 
exec(input())