#
# 02_StrList_07: 02_Decryption 
#
code = str(input())
part1 = code[3] + code[10] + code[17] + code[24] + code[31]
part2 = code[7] + code[12] + code[17] + code[22] + code[27]
part3 = str(int(part1) + int(part2) + 10000)
part4 = part3[-4:-1:1]
k = str(int(part4[0]) + int(part4[1]) + int(part4[2]))
part5 = int(k[-1]) + 1
abc = ['A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J']
part6 = abc[part5 - 1]
print(part4[0] + part4[1] + part4[2] + part6)
#print(k)