#
# P2_06_Morse: Part-II-Morse-Code 
#
filename = input().strip()
fn = open(filename,'r')
code = fn.readline().strip()
pattern = fn.readline().strip()
if code == 'T2M':
    while True:
        morse = ''
        state = True
        x = fn.readline().strip()
        if x == '':
            break
        for char in x:
            if char in pattern:
                start = pattern.find('[' + char + ']')
                start += 3
                stop = pattern.find('[',start)
                morse += pattern[start:stop] + ' '
            else: state = False
        if state:
            print(morse)
        else: print ('Invalid :',x)        
elif code == 'M2T':
    while True:
        text = ''
        state = True
        x = fn.readline().strip().split()
        if x == []:
            break
        for char in x:
            c = ']' + char + '['
            if c in pattern:
                idx = pattern.find(c)-1
                text+=pattern[idx]
            else: state = False
        if state:
            print(text)
        else:
            print('Invalid :',' '.join(x))
else:
    print('Invalid code')
fn.close()