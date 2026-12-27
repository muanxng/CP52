#
# 07_StrFile_32: 07_Password_Strength 
#

def no_lowercase(t): # return True if no lowercase, otherwise return False
    for char in t:
        if 'a' <= char <= 'z': return False
    return True
def no_uppercase(t):
    for char in t:
        if 'A' <= char <= 'Z': return False
    return True
def no_number(t):
    for char in t:
        if '0' <= char <= '9': return False
    return True
def no_symbol(t):
    for char in t:
        if not ('A' <= char <= 'Z' or 'a' <= char <= 'z' or '0' <= char <= '9'): return False
    return True
def character_repetition(t):
    for i in range(len(t)-3):
        if t[i] == t[i+1] == t[i+2] == t[i+3]:return True
    return False
def number_sequence(t):
    numbers = '1234567890123'
    numbers_r = numbers[::-1]
    for i in range(len(t)-3):
        idx = numbers.find(t[i])
        idx_r = numbers_r.find(t[i])
        str1 = t[i:i+4]
        str2 = numbers[idx:idx+4]
        str3 = numbers_r[idx_r:idx_r+4]
        if str1 == str2 or str1 == str3: return True
    return False
def letter_sequence(t):
    t = t.lower()
    alphabets = 'abcdefghijklmnopqrstuvwxyzabc'
    alphabets_r = alphabets[::-1]
    for i in range(len(t)-3):
        idx = alphabets.find(t[i])
        idx_r = alphabets_r.find(t[i])
        str1 = t[i:i+4]
        str2 = alphabets[idx:idx+4]
        str3 = alphabets_r[idx_r:idx_r++4]
        if str1 == str2 or str1 == str3: return True
    return False
def keyboard_pattern(t):
    t = t.lower()
    l1 = '!@#$%^&*()_+'
    l1_r = l1[::-1]
    l2 = 'qwertyuiop'
    l2_r = l2[::-1]
    l3 = 'asdfghjkl'
    l3_r = l3[::-1]
    l4 = 'zxcvbnm'
    l4_r = l4[::-1]
    for i in range(len(t)-3):
        str2,str3 = '',''
        if t[i] in l1:
            idx = l1.find(t[i])
            idx_r = l1_r.find(t[i])
            str2 = l1[idx:idx+4]
            str3 = l1_r[idx_r:idx_r++4]
        elif t[i] in l2:
            idx = l2.find(t[i])
            idx_r = l2_r.find(t[i])
            str2 = l2[idx:idx+4]
            str3 = l2_r[idx_r:idx_r++4]
        elif t[i] in l3:
            idx = l3.find(t[i])
            idx_r = l3_r.find(t[i])
            str2 = l3[idx:idx+4]
            str3 = l3_r[idx_r:idx_r++4]
        elif t[i] in l4:
            idx = l4.find(t[i])
            idx_r = l4_r.find(t[i])
            str2 = l4[idx:idx+4]
            str3 = l4_r[idx_r:idx_r++4]
        str1 = t[i:i+4]
        if str1 == str2 or str1 == str3: return True
    return False
 
#-----------------------------
passw = input().strip()
errors = []
if len(passw) < 8:
    errors.append("Less than 8 characters")
if no_lowercase(passw):
    errors.append("No lowercase letters")
if no_uppercase(passw):
    errors.append("No uppercase letters")
if no_number(passw):
    errors.append("No numbers")
if no_symbol(passw):
    errors.append("No symbols")
if character_repetition(passw):
    errors.append("Character repetition")
if number_sequence(passw):
    errors.append("Number sequence")
if letter_sequence(passw):
    errors.append("Letter sequence")
if keyboard_pattern(passw):
    errors.append("Keyboard pattern")
if len(errors) == 0:
    print('OK')
else:
    for e in errors:
        print(e)