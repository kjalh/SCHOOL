import turtle
t=turtle.Turtle()
t.shape("turtle")
t.speed(0)

t.color('red', 'green')

t.begin_fill()

while True:
    t.fd(200)
    t.left(170)
    if abs(t.pos())<1:
        break
t.end_fill()
