import turtle
import random

t = turtle.Turtle()
t.shape("turtle")
t.speed(0)
t.color("black", "white")

s = turtle.Screen()
s.bgcolor('skyblue')

def draw_snowman(x, y):
    t.up()
    t.goto(x, y)
    t.down()
    t.begin_fill()
    t.circle(20)
    t.end_fill()
    t.goto(x, y-25)
    t.setheading(135)
    t.forward(50)
    t.backward(50)
    
    t.setheading(30)
    t.forward(50)
    t.backward(50)
    t.setheading(0)

    t.begin_fill()
    t.circle(15)
    t.end_fill()
    t.goto(x, y-70)
    t.begin_fill()
    t.circle(30)
    t.end_fill()

for i in range(30):
    x = random.randint(-500, 500)
    y = random.randint(-300,300)
    draw_snowman(x,y)

