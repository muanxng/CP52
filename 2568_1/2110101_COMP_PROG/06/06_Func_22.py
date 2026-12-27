#
# 06_Func_22: 06_Distance 
#

def distance1(x1, y1, x2, y2):
    dx = x1-x2
    dy = y1-y2
    return (dx**2+dy**2)**0.5
    
def distance2(p1, p2):
    x1,y1 = p1[0],p1[1]
    x2,y2 = p2[0],p2[1]
    return distance1(x1,y1,x2,y2)
    
def distance3(c1, c2):
    x1,y1,r1 = c1[0],c1[1],c1[2]
    x2,y2,r2 = c2[0],c2[1],c2[2]
    r = distance1(x1,y1,x2,y2)
    overlap = (r1+r2) >= r
    return r,overlap
    
def perimeter(points):
    p = 0
    for i in range(len(points)):
        p += distance2(points[i],points[i-1])
    return p

exec(input().strip())