import random

a = int(input("복권번호를 입력하시오(0에서 99사이): "))

b = int(random.randrange(100))

print(f"당첨번호는 {b}입니다.")

digit1 = a // 10
digit2 = a % 10

digit3 = b//10
digit4 =b%10

if a==b:
    print("상금은 100만원입니다.")
elif digit1 == digit3 or digit1 == digit4:
    print("상금은 50만원입니다.")
elif digit2 == digit3 or digit2 == digit4:
    print("상금은 50만원입니다.")
else:
    print("상금은 0원입니다.")
