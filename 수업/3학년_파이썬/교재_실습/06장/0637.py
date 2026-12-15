import random

while True:
    q = random.randint(0,1)
    
    x = random.randint(0,100)
    y = random.randint(0,100)
    if q==1:
        print(x, "-", y, "=", end=" ")
        answer = int(input())
        if answer == x-y:
            print("뺄셈 연산을 잘했어요!!")
        else:
            print("다음번에는 잘할 수 있죠?")

    else:
        print(x, "+", y, "=",end=" ")
        answer = int(input())
        if answer == x+y:
            print("덧셈 연산을 잘했어요!!")
        else:
            print("다음번에는 잘할 수 있죠?")
