import random

print("산수 퀴즈에 오신 것을 환영합니다.\n")

x = random.randint(0, 10)
y = random.randint(0, 10)
print(x, "+", y,"= ", end='')
anser=int(input())

if anser==x+y:
    print("True, 덧셈 정답입니다")
else:
    print("False, 덧셈 오답입니다")

x = random.randint(0, 10)
y = random.randint(0, 10)
print(x, "-", y,"= ", end='')
anser=int(input())

if anser==x-y:
    print("True, 뺄셈 정답입니다")
else:
    print("False, 뺄셈 오답입니다")

x = random.randint(0, 10)
y = random.randint(0, 10)
print(x, "*", y,"= ", end='')
anser=int(input())

if anser==x*y:
    print("True, 곱셈 정답입니다")
else:
    print("False, 곱셈 오답입니다")
