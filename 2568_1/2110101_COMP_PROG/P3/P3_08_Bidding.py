#
# P3_08_Bidding: Part-III-Bidding 
#
pool = {}
items = {}
price_t = {}
win = {}
for i in range(int(input())):
    x = input().strip().split()
    cmd = x[0]
    bidder = x[1]
    item = x[2]
    if bidder not in price_t:
        price_t[bidder] = 0
    if bidder not in win:
        win[bidder] = []
    if cmd == 'B':
        price = int(x[3])
        pool[(bidder,item)] = price
        if item not in items:
            items[item] = [bidder]
        else:
            items[item].append(bidder)
    if cmd == 'W':
        if bidder in items[item]:
            items[item].remove(bidder)
for item,bidders in items.items():
    pricelist = []
    namelist = []
    if items[item] != []:
        for e in bidders:
            price = pool[(e,item)]
            pricelist.append([-price,e])
        pricelist.sort()
        winning_price = pricelist[0][0]
        temp = []
        temp2 = []
        for e in pricelist:
            if e[0] == winning_price:
                temp.append(e[1])
        for e in temp:
            temp2.append([items[item].index(e),e])
        winner = sorted(temp2)[0][1]
        win[winner].append(item)
out = []
for bidder,winnings in win.items():
    out.append([bidder,sorted(winnings)])
    for e in winnings:
        price_t[bidder] += pool[(bidder,e)]
for e in sorted(out):
    bidder = e[0]
    winnings = ' '.join(e[1])
    total = price_t[bidder]
    if len(winnings) > 0:
        print(f'{bidder}: ${total} -> {winnings}')
    else:
        print(f'{bidder}: ${total}')