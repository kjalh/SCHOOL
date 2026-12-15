import turtle
import random

t = turtle.Turtle()

def square(length):
    for i in range(4):
        t.forward(length)
        t.left(90)

def drawit(x, y):
    t.penup()
    t.goto(x,y)
    t.pendown()
    t.begin_fill()
    t.color(random.random(), random.random(), random.random())
    square(100)
    t.end_fill()

s = turtle.Screen()
s.onscreenclick(drawit)
turtle.done()
    
