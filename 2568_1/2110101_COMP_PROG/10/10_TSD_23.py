#
# 10_TSD_23: 10_GenreTotalPlaytime 
#
d = {}
for i in range(int(input().strip())):
    name,artist,genre,time = [e.strip() for e in input().strip().split(',')]
    minutes,seconds = [int(e) for e in time.split(':')]
    if genre not in d:
        d[genre] = minutes*60 + seconds
    else:
        d[genre] += minutes*60 + seconds
l = sorted([[-y,x] for x,y in d.items()])
if len(l) >= 3:
    for i in range(3):
        genre = l[i][1]
        minutes_out = -l[i][0]//60
        seconds_out = -l[i][0]-60*minutes_out
        if seconds_out < 10:
            seconds_out = '0' + str(seconds_out)
        print(f'{genre} --> {minutes_out}:{seconds_out}')
else:
    for e in l:
        genre = e[1]
        minutes_out = -e[0]//60
        seconds_out = -e[0]-60*minutes_out
        if seconds_out < 10:
            seconds_out = '0' + str(seconds_out)
        print(f'{genre} --> {minutes_out}:{seconds_out}')