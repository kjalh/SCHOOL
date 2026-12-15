import turtle
import random
turtle.speed(0)

for i in range(30):
    radius = random.randint(10,100)
    red = random.random()
    green = random.random()
    blue = random.random()
    
    turtle.penup()

    turtle.goto(random.randint(-200,200), random.randint(-200,200))
    turtle.pendown()

    turtle.pencolor(red, green, blue)
    turtle.fillcolor(red, green,blue)
    turtle.begin_fill()
    turtle.circle(radius)
    turtle.end_fill()
turtle.done()
