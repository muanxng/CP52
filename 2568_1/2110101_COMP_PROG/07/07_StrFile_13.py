#
# 07_StrFile_13: 07_CamelCase 
#

c = input()
cout = ''
for e in c:
    if e in '\'\"><\\(;)-.,_+=/*%^&Y$#@':
        cout += ' '
    else:
        cout += e
cout = cout.strip().split()
out = cout[0].lower()
for i in range(1,len(cout)):
    out+=cout[i][0].upper()
    out+=cout[i][1::].lower()
print(out)