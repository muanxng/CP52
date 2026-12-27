#
# P1_03_RSP: Part-I-Rock-Scissor-Paper 
#
n = int(input())
status = ''
k = 0
s1,s2 = 0,0
while True:
    p1,p2 = [str(e) for e in input().split()]
    if (p1 == 'R' and p2 == 'S') or (p1 == 'S' and p2 == 'P') or (p1 == 'P' and p2 == 'R'):
        s1 += 1
    elif (p2 == 'R' and p1 == 'S') or (p2 == 'S' and p1 == 'P') or (p2 == 'P' and p1 == 'R'):
        s2 += 1
    k += 1
    if s1 == n:
        status = '1'
        break
    if s2 == n:
        status = '2'
        break
    if k == 3*n:
        status = 't'
        break
print(s1, s2)
if status == 't':
    print('Tie')
if status == '1':
    print('Player 1 wins')
if status == '2':
    print('Player 2 wins')