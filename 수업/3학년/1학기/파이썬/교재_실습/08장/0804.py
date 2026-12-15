import turtle
import random

t = turtle.Turtle()

def endline_setting():
    t.width(20)
    t.penup()
    t.goto(200,300)
    t.pendown()
    t.right(90)
    t.forward(600)
    
screen = turtle.Screen()
image1 = "turtle1.gif"
image2 = "turtle2.gif"
image3 = "turtle3.gif"

screen.addshape(image1)
screen.addshape(image2)
screen.addshape(image3)

t1 = turtle.Turtle()
t1.shape(image1)
t1.pensize(5)
t1.penup()
t1.goto(-400,200)

t2 = turtle.Turtle()
t2.shape(image2)
t2.pensize(5)
t2.penup()
t2.goto(-400,0)

t3 = turtle.Turtle()
t3.shape(image2)
t3.pensize(5)
t3.penup()
t3.goto(-400,-200)

t1.pendown()
t2.pendown()
t3.pendown()

t1.speed(1)
t2.speed(1)
t3.speed(1)

endline_setting()

for i in range(20):
    d1 = random.randint(1, 60)
    t1.forward(d1)
    d2 = random.randint(1, 60)
    t2.forward(d2)
    d3 = random.randint(1,60)
    t3.forward(d3)
