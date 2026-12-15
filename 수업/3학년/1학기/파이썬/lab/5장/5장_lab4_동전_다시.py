import turtle
import random

screen = turtle.Screen()

image1 = r"500원 앞면.gif"
image2 = r"500원 뒤면.gif"

screen.addshape(image1)
screen.addshape(image2)

t1 = turtle.Turtle()
c= random.randint(0, 1)


if c == 0:
    t1.shape(image1)
    t1.stamp()
else:
    t1.shape(image2)
    t1.stamp()
