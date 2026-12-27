#
# 04_Loop_12: 04_ZigZag_1 
#
n = int(input())
zig = []
zag = []
for i in range(n):
    x = input().split()
    if i%2 == 0:
        zig += [x[0]]
        zag += [x[1]]
    if i%2 == 1:
        zig += [x[1]]
        zag += [x[0]]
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
state = input()
if state == 'Zig-Zag':
    print(min_zig,max_zag)
else:
    print(min_zag,max_zig)