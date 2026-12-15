import turtle
t = turtle.Turtle()
t.shape("turtle")

s = turtle.textinput("","몇각형을 원하시나요?: ")
n = int(s)

s = turtle.textinput("", "한 변의 크기: ")
size = int(s)

for count in range(n):
    t.forward(size)
    t.left(360/n)

turtle.done()

