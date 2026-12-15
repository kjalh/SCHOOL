import turtle
t=turtle.Turtle()
t.speed(0)
t.width(5)
c=["blue", "red", "orange", "green", "yellow"]
for j in range(5):
    t.color(c[j])
    for i in range(5):
        t.forward(100)
        t.right(72)
    t.left(72)
    
