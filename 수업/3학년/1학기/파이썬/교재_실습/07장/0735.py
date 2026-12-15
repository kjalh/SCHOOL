import turtle
import random
t = turtle.Turtle()

def house(x,y):
    t.fillcolor(random.random(), random.random(), random.random())
    t.begin_fill()
    t.penup()
    t.goto(x, y)
    t.pendown()

    t.setheading(0)
    t.forward(100)
    t.right(90)
    t.forward(100)
    t.right(90)
    t.forward(100)
    t.right(90)
    t.forward(100)

    t.right(90)

    t.forward(100)
    t.right(-120)
    t.forward(100)
    t.right(-120)
    t.forward(100)
    t.right(-120)
    t.end_fill()

s = turtle.Screen()
print("화면을 클릭하세요")
s.onscreenclick(house)

turtle.done()
    

