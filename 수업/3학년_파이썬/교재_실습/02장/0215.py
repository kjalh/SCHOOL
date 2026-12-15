import turtle
t=turtle.Turtle()
t.shape("turtle")

size = int(input("집의 크기는 얼마로 할까요? "))

t.forward(size)
t.right(90)

t.forward(size)
t.right(90)

t.forward(size)
t.right(90)

t.forward(size)

t.right(90)
t.fd(size)

t.right(90)
t.fd(size/2)

t.right(90)
t.fd(size/2)

t.right(90)
t.fd(size/2)

t.right(180)
t.forward(size/2)

t.right(90)
t.forward(size/2)

t.right(90)
t.forward(size/2)

t.left(90)
t.fd(size/3)

t.right(120)
t.forward(size+(size/3*2))

t.right(120)
t.forward(size+(size/3*2))

t.right(120)
t.forward(size/3)

turtle.done()
