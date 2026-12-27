text = []
for i in range(2):
    text.append(input().strip())
count = [{},{}]
for i in range(2):
    for char in text[i].lower():
        if 'a' <= char <= 'z' and char not in count[i]:
            count[i][char] = 1
        elif 'a' <= char <= 'z' and char in count[i]:
            count[i][char] += 1
rmv = [{},{}]
for i in range(2):
    for char in count[i]:
        if char in count[1-i]:
            diff = count[i][char] - count[1-i][char]
            if diff > 0:
                rmv[i][char] = diff
        else:
            rmv[i][char] = count[i][char]

for i in range(2):
    print(text[i])
    if len(rmv[i]) > 0:
        for char,c in sorted(rmv[i].items()):
            if c > 1:
                print(' - remove',str(c),char+'\'s')
            else:
                print(' - remove',str(c),char)
    else:
        print(' - None')