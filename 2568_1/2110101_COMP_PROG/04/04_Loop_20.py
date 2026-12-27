#
# 04_Loop_20: 04_ZigZag_2 
#
zig = ''
zag = ''
i = 0
while True:
    x = input()
    if x == 'Zig-Zag' or x == 'Zag-Zig':
        state = x
        break
    else:
        x = x.split()
    if i%2 == 0:
        zig += ' ' + x[0]
        zag += ' ' + x[1]
    if i%2 == 1:
        zig += ' ' + x[1]
        zag += ' ' + x[0]
    i += 1
zig = zig.split()
zag = zag.split()
min_zig = 0
max_zig = 0
min_zag = 0
max_zag = 0
for i in range(len(zig)):
    if int(zig[i]) < int(min_zig):
        min_zig = int(zig[i])
for i in range(len(zig)):
    if int(zig[i]) > int(max_zig):
        max_zig = int(zig[i])
for i in range(len(zag)):
    if int(zag[i]) < int(min_zag):
        min_zag = int(zag[i])
for i in range(len(zag)):
    if int(zag[i]) > int(max_zag):
        max_zag = int(zag[i])
if state == 'Zig-Zag':
    print(min_zig,max_zag)
else:
    print(min_zag,max_zig)
