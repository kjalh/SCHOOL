"""
sum=0

for i in range(1,101):
    sum += i
print("1-100 총 합은: ", sum) #,대신 +사용하려면  str이 있어야함
    
"""

a=int(input("정수를 입력: "))

f=1

for i in range(1,a+1): #(초기값, 조건, 증감값)
    f *= i

print("10!은 ", f)
