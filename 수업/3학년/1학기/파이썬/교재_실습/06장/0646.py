import turtle
import random
turtle.speed(0)

for i in range(30):
    radius = random.randint(10,100)
    
    red = random.randint(0,255)/255
    green = random.randint(0,255)/255
    blue = random.randint(0,255)/255
    
    turtle.penup()
    x = random.randint(-200, 200)
    y = random.randint(-200, 200)
    turtle.goto(x,y)
    turtle.pendown()

    turtle.pencolor(red, green, blue)
    turtle.fillcolor(red, green,blue)
    
    turtle.begin_fill()
    turtle.circle(radius)
    turtle.end_fill()
    
turtle.done()
