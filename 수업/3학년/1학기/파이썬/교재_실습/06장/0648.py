import turtle
import random
t = turtle.Turtle()
t.shape("turtle")

t.speed(0)
t.pensize(20)
radius = 50

colors = ["red", "orange", "yellow", "green", "blue", "indigo", "purple"]

for i in range(7):
    t.color(colors[i])
    t.penup()
    t.setheading(90)
    t.goto(radius, 0)
    t.pendown()
    t.circle(radius, 180)
    radius += 30

turtle.done()
