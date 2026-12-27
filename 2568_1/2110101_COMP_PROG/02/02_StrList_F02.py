#
# 02_StrList_F02: 02_Arabic_Numerals (Function) 
#

def number_name(n):
    number = int(n)
    read = ['zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight', 'nine']
    return read[number]
    
exec(input()) # DON'T remove this line