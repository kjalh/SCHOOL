import turtle
import random
t = turtle.Turtle()
t.shape("turtle")
t.speed(0)


for i in range(20):
    red = random.randint(0, 255)/255
    green = random.randint(0, 255)/255
    blue = random.randint(0, 255)/255
    t.color(red, green, blue)

    t.penup()
    x = random.randint(-300, 300)
    y = random.randint(-100, 100)
    t.goto(x,y)
    t.pendown()
    
    length = random.randint(10, 300)

    t.begin_fill()
    for i in range(5):    
        t.forward(length)
        t.right(144)
    t.end_fill()
    
turtle.done()
