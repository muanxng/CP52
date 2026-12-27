#
# 03_If_04: 03_MobileNumber 
#
x = input()
if x[:2:] in ['06','08','09']:
    if len(x)==10:
        print("Mobile number")
    else:
        print("Not a mobile number")
else:
    print("Not a mobile number")