import turtle
t=turtle.Turtle()
t.shape("turtle")

n = turtle.textinput("","도형을 입력(직사각형, 정삼각형, 원)")

if n == "직사각형":
    a=turtle.textinput("","가로")
    b=turtle.textinput("","세로")
    a=int(a)
    b=int(b)
    t.forward(a)
    t.left(90)
    t.forward(b)
    t.left(90)
    t.forward(a)
    t.left(90)
    t.forward(b)
    
elif n == "정삼각형":
    a=turtle.textinput("","한 변의 길이")
    a=int(a)
    t.forward(a)
    t.left(120)
    t.forward(a)
    t.left(120)
    t.forward(a)
    
elif n == "원":
    a=turtle.textinput("","반지름의 길이")
    a=int(a)
    t.circle(a)
else:
    print("직사각형, 정삼각형,원 중 하나 입력")
    print("종료")
