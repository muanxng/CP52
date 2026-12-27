#
# P2_08_Thai: Part-II-Thai-Numeral 
#
l = ['soon','neung','song','sam','si','ha','hok','chet','paet','kao']
def to_Thai( N ):
    out = []
    if N != 1 and N != 0:
        if N >= 1000:
            n = N//1000
            N -= n*1000
            out.append(l[n])
            out.append('pun')
        if N >= 100:
            n = N//100
            N -= n*100
            out.append(l[n])
            out.append('roi')
        if N >= 10:
            n = N//10
            N -= n*10
            if n == 2:
                out.append('yi')
            elif n == 1:
                pass
            else:
                out.append(l[n])
            out.append('sip')
        if N == 1:
            N -= 1
            out.append('et')
        if N > 1:
            out.append(l[N])
        return ' '.join(out)
    elif N == 0:
        return 'soon'
    else:
        return l[N]
exec(input().strip())