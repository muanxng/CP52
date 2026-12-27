#
# 08_Dict_24: 08_Texting 
#
l = [' ','','abc','def','ghi','jkl','mno','pqrs','tuv','wxyz']

def text2keys( text ):
    text = text.lower()
    out = []
    for c in text:
        for i in range(len(l)):
            if c in l[i]:
                idx = l[i].find(c)+1
                out.append(str(i)*(idx))
    out = ' '.join(out)
    return out
def keys2text( keys ):
    x = keys.split()
    out = ''
    for e in x:
        target = int(e[0])
        key = len(e)-1
        out += l[target][key]
    return out
    
exec(input().strip())