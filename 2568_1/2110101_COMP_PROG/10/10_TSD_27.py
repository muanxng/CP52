#
# 10_TSD_27: 10_Celebrity 
#

def knows(R,x,y):
    if y in R[x]:
        return True
    return False
    
def is_celeb(R,x):
    if len(R[x]) != 0 and R[x] != {x}:
        return False
    for a,b in R.items():
        if x not in b and x != a:
            return False
    return True
    
def find_celeb(R):
    for e in R:
        if is_celeb(R,e):
            return e
    return None
    
def read_relations() :
    R = {}
    d = input().strip().split()
    while len(d) != 1:
        a,b = d[0],d[1]
        if b not in R:
            R[b] = set()
        if a not in R:
            R[a] = {b}
        else:
            R[a].add(b)
        d = input().strip().split()
    return R

def main():
    R = read_relations()
    c = find_celeb(R)
    if c == None :
        print('Not Found')
    else:
        print(c)
        
exec(input().strip()) # do not remove this lin
