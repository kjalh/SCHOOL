import turtle
t=turtle.Turtle()
t.shape("turtle")

size = int(input("집의 크기는 얼마로 할까요? "))

t.fillcolor("red")
t.begin_fill()

t.left(60)
t.fd(size)

t.right(120)
t.fd(size)

t.end_fill()

t.fillcolor("blue")
t.begin_fill()

t.right(30)
t.fd(size)

t.right(90)
t.fd(size)

t.right(90)
t.fd(size)

t.right(90)
t.fd(size)

t.end_fill()

turtle.done()
