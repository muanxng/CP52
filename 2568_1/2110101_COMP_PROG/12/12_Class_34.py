#
# 12_Class_34: 12_Piggy-Bank-2 
#

class piggybank:
    def __init__(self):
        self.coins = {}
        
    def add(self, v, n):
        v = float(v)
        total = 0
        for val in self.coins.values():
            total+=val
        if total+n > 100:
            return False
        if v in self.coins:
            self.coins[v] += n
        else:
            self.coins[v] = n
        return True
            
        
    def __float__(self):
        total = 0.0
        for v,n in self.coins.items():
            total+=v*n
        return total
        
    def __str__(self):
        temp = []
        for e in sorted(self.coins):
            temp.append(f'{e}:{self.coins[e]}')
        return '{' + ', '.join(temp) + '}'
        

cmd1 = input().split(';')
cmd2 = input().split(';')
p1 = piggybank(); p2 = piggybank()
for c in cmd1: eval(c)
for c in cmd2: eval(c)
