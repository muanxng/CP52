#
# P2_07_Snooker: Part-II-Snooker 
#
x = input().strip()
d = {'1':0,'2':0,'X':0,'R':1,'Y':2,'G':3,'W':4,'B':5,'P':6,'K':7}
score1 = 0
score2 = 0
while x[1] != 'K':
    if x[0] == '1':
        for e in x:
            score1+=d[e]
    if x[0] == '2':
        for e in x:
            score2+=d[e]
    x = input().strip()
if x[0] == '1':
    for e in x:
        score1+=d[e]
if x[0] == '2':
    for e in x:
        score2+=d[e]
print(score1,score2)
if score1>score2: print('Player 1 wins')
elif score1<score2: print('Player 2 wins')
else: print('Tie')