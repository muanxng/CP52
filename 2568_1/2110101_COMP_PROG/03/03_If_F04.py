#
# 03_If_F04: 03_MobileNumber (Function) 
#

def is_mobile_number(number):
    if len(number)!= 10:
        return False
    elif number[:2:] not in ['06','08','09']:
        return False
    else:
        return True
exec(input()) # DON'T remove this lin