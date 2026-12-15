a = int(input("첫 번째 숫자를 입력하시오: "))
b = int(input("두 번째 숫자를 입력하시오: "))
c = int(input("세 번째 숫자를 입력하시오: "))

if a>b and a>c:
    print("가장 큰 숫자는 ", a, "입니다.")
elif b>a and b>c:
    print("가장 큰 숫자는 ", b, "입니다.")
elif c>a and c>b:
    print("가장 큰 숫자는 ", c, "입니다.")
