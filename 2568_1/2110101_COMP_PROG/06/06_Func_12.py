#
# 06_Func_12: 06_NextPrime 
#

def is_prime(n):
    # ทดสอบว่า n เป็นจำนวนเฉพาะหรือไม่
    if n <= 1:
        return False
    for k in range(2,int(n**0.5)+1):
        if n%k == 0:
            return False
    return True

def next_prime(N):
    # คืนจำนวนเฉพาะตัวที่มีค่าน้อยสุดที่มากกว่า N
    while True:
        N += 1
        if is_prime(N) == True:
            return N

def next_twin_prime(N):
    # คืนจำนวนเฉพาะสองค่าที่เป็น twin prime ที่มีค่าน้อยสุดที่มากกว่า N
    # twin prime คือจำนวนเฉพาะที่มีค่าต่างกัน 2 เชน่ 11 กับ 13 หรือ 41 กับ 43
    x = next_prime(N)
    while next_prime(x) != x+2:
        x = next_prime(x)
    y = x+2
    return x,y
    
exec(input().strip()) # ต้องมีคำสั่งนี้ตรงนี้ตอนส่ง ให้ Grader ตรวจ
