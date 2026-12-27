#
# P3_03_Text: Part-III-Text-Formatting 
#

fname = input().strip()
k = int(input())
ruler = ''
n = k//10
for i in range(k//10) :
    ruler += '-'*9 + str(i+1)
if k-n*10 < 10:
    ruler += '-'*(k-n*10)
print(ruler)
file = open(fname,'r')
temp = []
for l in file:
    temp.append(l.strip())
text = '.'.join(temp)
temp = text.split('.')
while len('.'.join(temp)) > k and len(temp) != 1:
    for i in range(len(temp)+1):
        s = '.'.join(temp[:i])
        if len(s) > k:
            print('.'.join(temp[:i-1]))
            for j in range(i-1):
                x = temp.pop(0)
            break
print('.'.join(temp))
