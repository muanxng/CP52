#
# 05_List_12: 05_Nicknames 
#

real = ['Robert', 'William', 'James', 'John', 'Charles', 'Margaret', 'Edward', 'Sarah', 'Andrew', 'Anthony', 'Deborah', 'Cynthia']
nick = ['Bob', 'Bill', 'Jim', 'Jack', 'Chuck', 'Peggy', 'Ed', 'Sally', 'Andy', 'Tony', 'Debbie', 'Cindy']
n = int(input())
for i in range(n):
    x = input()
    if x in real:
        k = real.index(x)
        print(nick[k])
    elif x in nick:
        k = nick.index(x)
        print(real[k])
    else:
        print('Not found')