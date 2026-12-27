#
# 07_StrFile_21: 07_Rot13 
#
UAlphabets = 'ABCDEFGHIJKLMNOPQRSTUVWXYZ'
LAlphabets = 'abcdefghijklmnopqrstuvwxyz'
while True:
    x = input()
    out = ''
    if x == 'end':
        break
    for char in x:
        if 'A' <= char <= 'Z':
            idx = UAlphabets.find(char)
            out += UAlphabets[(idx+13)%26]
        elif 'a' <= char <= 'z':
            idx = LAlphabets.find(char)
            out += LAlphabets[(idx+13)%26]
        else:
            out += char
    print(out)