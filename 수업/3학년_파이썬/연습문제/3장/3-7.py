r = int(input("정수를 입력하시오: "))

a = r%10
r = r//10

b = r%10
r = r//10

c = r%10
r = r//10

r = r%10

print("자리수의 합: ", a+b+c+r)


