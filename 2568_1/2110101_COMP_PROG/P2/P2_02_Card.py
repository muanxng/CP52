#
# P2_02_Card: Part-II-Card 
#
hand = input()
seq = []
dif = []
val = {'A':1,'2':2,'3':3,'4':4,'5':5,'6':6,'7':7,'8':8,'9':9,'T':10,'J':11,'Q':12,'K':13}
suits = {'C':1,'D':2,'H':3,'S':4}

def compare(a,b):
    v1,s1 = a[0],a[1]
    v2,s2 = b[0],b[1]
    if v1 != v2:
        dif = str(val[v1]-val[v2])
    else:
        dif = str(suits[s1]-suits[s2])
    if dif > '0':
        dif = '+' + dif
    return dif

for i in range(0,len(hand),2):
        seq.append(hand[i:i+2])
for i in range(len(seq)-1):
    c1 = seq[i]
    c2 = seq[i+1]
    dif.append(compare(c1,c2))
print(''.join(dif))