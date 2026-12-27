#
# 08_Dict_31: 08_Cash 
#

def total(pocket):
    total = 0
    for k in pocket:
        total += k*pocket[k]
    return total

def take(pocket, money):
    for k in money:
        if k in pocket:
            pocket[k] += money[k]
        else:
            pocket[k] = money[k]

def pay(pocket,amt):
    paid = {}
    for e in sorted(pocket.keys())[::-1]:
        if amt >= e:
            n = min(amt//e,pocket[e])
            paid[e] = n
            pocket[e] -= n
            amt -= n*e
    if amt > 0:
        take(pocket,paid)
        paid = {}
    return paid

exec(input().strip())