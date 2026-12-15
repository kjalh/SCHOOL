import turtle
t=turtle.Turtle()
t.speed(0)
t.width(3)

l=10

c=["red", "purple", "blue", "green", "yellow", "orange"]
while l<500:
    t.forward(l)
    t.pencolor(c[l%6])
    t.right(89)
    l+=5
