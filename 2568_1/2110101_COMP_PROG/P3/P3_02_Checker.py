#
# P3_02_Checker: Part-III-Giant-Checker 
#
rowlist = list('abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ')
pos = input().strip()
if len(pos) <= 3:
    row = pos[0]
    col = pos[1:]
else:
    pos = pos.strip().split(',')
    for e in pos:
        if e.strip()[:3] == 'row':
            row = e.strip().split('=')[1].strip()
        if e.strip()[:3] == 'col':
            col = e.strip().split('=')[1].strip()
if row not in rowlist and not (col.strip().isnumeric() and 0 < int(col) < 53):
    print('Invalid row and column')
elif row not in rowlist and (col.strip().isnumeric() and 0 < int(col) < 53):
    print('Invalid row')
elif not (col.strip().isnumeric() and 0 < int(col) < 53):
    print('Invalid column')
else:
    rowidx = rowlist.index(row)
    colidx = int(col)
    if (rowidx%2 == 0 and colidx%2 == 1) or (rowidx%2 == 1 and colidx%2 == 0):
        print('White')
    elif (rowidx%2 == 0 and colidx%2 == 0) or (rowidx%2 == 1 and colidx%2 == 1):
        print('Black')
