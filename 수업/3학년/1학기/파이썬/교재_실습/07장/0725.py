import turtle
import random

t = turtle.Turtle()

def n_polygon(n, length):
    for i in range(n):
        t.forward(length)
        t.left(360/n)

def drawit_6_polygon(x,y):
    t.penup()
    t.goto(x, y)
    t.pendown()
    t.begin_fill()
    t.color(random.random(),random.random(), random.random())
    n_polygon(6,100)
    t.end_fill()
    
s = turtle.Screen()
s.onscreenclick(drawit_6_polygon)
    
