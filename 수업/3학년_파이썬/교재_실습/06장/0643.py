import turtle
import random
turtle.speed(0)

for i in range(30):
    radius = random.randint(10,100)

    turtle.penup()

    turtle.goto(random.randint(-200,200), random.randint(-200,200))
    turtle.pendown()

    turtle.pendown()

    turtle.circle(radius)
turtle.done()
