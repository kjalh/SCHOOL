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
