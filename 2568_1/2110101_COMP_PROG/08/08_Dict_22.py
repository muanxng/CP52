#
# 08_Dict_22: 08_Ice_Cream_Sales 
#
n = int(input())
menu = {}
sale = {}
l = []
top = []
sales = 0
for i in range(n):
    name,price = input().split()
    menu[name] = int(price)
    sale[name] = 0
c = int(input())
for i in range(c):
    order,num = input().split()
    if order in menu:
        sales += menu[order]*float(num)
        sale[order] += menu[order]*float(num)
if sales == 0:
    print('No ice cream sales')
else:
    for k in sale:
        if sale[k] != 0:
            l.append([-sale[k],k])
    l.sort()
    max = -l[0][0]
    for k in sale:
        if sale[k] == max:
            top.append(k)
    top.sort()
    print('Total ice cream sales:', sales)
    print('Top sales:', ', '.join(top))