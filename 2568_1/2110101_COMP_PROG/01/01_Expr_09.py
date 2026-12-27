#
# 01_Expr_09: 01_Duration (Function) 
#

def str2hms(hms_str):
    t = hms_str.split(':')
    return int(t[0]),int(t[1]),int(t[2])

def hms2str(h,m,s):
    return ('0'+str(h))[-2:] + ':' + \
           ('0'+str(m))[-2:] + ':' + \
           ('0'+str(s))[-2:]

def to_sec(h,m,s):
    s = h * 3600 + m * 60 + s
    return s
    
def to_hms(s):
    h = s // 3600
    s = s - 3600 * h
    m = s // 60
    s = s - 60 * m
    s = s
    return h, m, s
    
def diff(h1,m1,s1,h2,m2,s2):
    s1 = to_sec(h1, m1, s1)
    s2 = to_sec(h2,m2,s2)
    ds = s2 - s1
    a, b, c = to_hms(ds)
    return a, b, c
    
def main():
    hms_start = input()
    hms_end = input()
    a, b, c = str2hms(hms_start)
    d, e, f = str2hms(hms_end)
    dh, dm, ds = diff(a, b, c, d, e, f)
    dt = hms2str(dh, dm, ds)
    print(dt)

exec(input())