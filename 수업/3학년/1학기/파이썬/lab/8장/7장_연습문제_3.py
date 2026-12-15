import turtle
t= turtle.Turtle()
c=['blue', 'red', 'orange', 'green', 'yellow']
t.speed(0)
t.pensize(5)
for i in range(5):
    t.color(c[i])
    for j in range(5):
        t.forward(100)
        t.right(72)
    t.left(72)
