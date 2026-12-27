#
# 07_StrFile_31: 07_DNA 
#
DNA = 'ATGCTACG'
dna1 = input().strip().upper()
operator = input()
invalid = False
for c in dna1:
    if c not in 'ATGC':
        invalid =True
        print('Invalid DNA')
if not invalid:
    if operator == 'R':
        out = ''
        for c in dna1:
            out += DNA[DNA.find(c)+4]
        print(out[::-1])
    if operator == 'F':
        out = [0]*4
        for e in dna1:
            out[DNA.find(e)] += 1
        print('A='+str(out[0])+', '+'T='+str(out[1])+', '+'G='+str(out[2])+', '+'C='+str(out[3]))
    if operator == 'D':
        dna2 = input()
        count = 0
        for i in range(len(dna1)-1):
            if dna1[i:i+2] == dna2:
                count += 1
        print(count)
