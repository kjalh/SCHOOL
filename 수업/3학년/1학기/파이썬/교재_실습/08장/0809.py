import turtle
import math
import random

player = turtle.Turtle()
player.shape("turtle")

screen = player.getscreen()
screen.bgcolor("black")
screen.setup(800,600)


player.color("yellow")
display = turtle.Turtle()
display.hideturtle()


score = 0
display.penup()
display.color("white")
display.goto(200,100)
display.write(f"점수={score}", font=("Arial", 20, "italic"))

disp_vel = turtle.Turtle()
disp_vel.hideturtle()

disp_vel.penup()
disp_vel.color("yellow")
disp_vel.goto(200,200)
disp_vel.write(f"속도={score}", font=("Arial", 20, "italic"))

bread = turtle.Turtle()
bread.shape("circle")
bread.color("yellow")
bread.penup()
bread.goto(200,0)

player.goto(-300,0)
velocity = 60
player.left(45)

def turnleft():
    player.left(5)

def turnright():
    player.right(5)

def turnup():
    global velocity
    velocity += 2

def turndown():
    global velocity
    velocity -= 2

def fire():
    player.pendown()
    global score
    global velocity
    disp_vel.clear()
    disp_vel.write(f"속도={velocity}", font=("Arial", 20, "italic"))
    x = -300
    y = 0
    player.color(random.random(), random.random(), random.random())
    player.goto(x,y)

    angle = player.heading()
    vx = velocity * math.cos(angle * 3.14 / 180.0)
    vy = velocity * math.sin(angle * 3.14 / 180.0)

    while player.ycor() >= -50:
        vx = vx
        vy = vy - 10
        x = x + vx
        y = y + vy
        player.goto(x,y)
        player.stamp()
        if player.distance(bread)<60:
            score = score + 1
            display.clear()
            display.write(f"점수={score}", font=("Arial", 20, "italic"))
            break;
    player.penup()
    player.goto(-300,0)
    player.stamp()

screen.onkeypress(turnleft, "Left")
screen.onkeypress(turnright,"Right")
screen.onkeypress(turnup, "Up")
screen.onkeypress(turndown,"Down")
screen.onkeypress(fire,"space")

screen.listen()
turtle.mainloop()









        
