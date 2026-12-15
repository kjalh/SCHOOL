import turtle
t=turtle.Turtle()
t.shape("turtle")

size = int(input("집의 크기는 얼마로 할까요? "))

t.left(-30)
t.fd(size)

t.right(120)
t.fd(size)

t.right(30)
t.fd(size)

t.right(90)
t.fd(size)

t.right(90)
t.fd(size)

t.right(90)
t.fd(size)

turtle.done()
