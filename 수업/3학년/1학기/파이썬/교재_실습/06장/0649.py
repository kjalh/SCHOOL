import turtle
import random
t=turtle.Turtle()
t.shape("turtle")
t.speed(0)
t.pensize(20)
t.color("brown")

for i in range(5):
    t.forward(500);
    t.right(90)
    t.forward(30);
    t.right(90)
    t.forward(500);
    t.left(90)
    t.forward(30);
    t.left(90)

turtle.done()
