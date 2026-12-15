import turtle
import random

def draw_branch(dist):
    for i in range(3):
        for h in range(3):
            t.forward(dist/3)
            t.backward(dist/3)
            t.right(45)
        t.left(90)
        t.backward(dist / 3)
        t.left(45)
    t.right(90)
    t.penup()
    t.forward(dist)
    t.pendown()

t = turtle.Turtle("turtle")
t.speed(1)
t.width(10)
for i in range(8):
    t.pencolor(random.random(), random.random(), random.random())
    draw_branch(100)
    t.left(45)
turtle.done()

