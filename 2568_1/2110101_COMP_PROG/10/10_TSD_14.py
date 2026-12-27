#
# 10_TSD_14: 10_Database 
#
c,t,d = input().strip(),input().strip(),input().strip()
courses = open(c,'r')
teachers = open(t,'r')
data = open(d,'r')
course_d = {}
teacher_d = {}
for l in courses:
    temp = l.strip().split(',')
    course_d[temp[0]] = temp[1]
for l in teachers:
    temp = l.strip().split(',')
    teacher_d[temp[0]] = temp[1]
for l in data:
    idx_c = l.strip().split(',')[0]
    idx_t = l.strip().split(',')[1]
    if idx_c not in course_d or idx_t not in teacher_d:
        print('record error')
    else:
        coursename = course_d[idx_c]
        teachername = teacher_d[idx_t]
        print(f'{coursename},{teachername}')