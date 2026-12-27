#
# P3_06_MovieStar: Part-III-Movie-Stars 
#

d = {}
for i in range(int(input())):
    movie,star1,star2 = [e for e in input().strip().split(', ')]
    if star1 not in d:
        d[star1] = [movie]
    else:
        d[star1].append(movie)
    if star2 not in d:
        d[star2] = [movie]
    else:
        d[star2].append(movie)
for e in input().strip().split(', '):
    if e in d:
        k = ', '.join(d[e])
        print(f'{e} -> {k}')
    else:
        print(f'{e} -> Not found')