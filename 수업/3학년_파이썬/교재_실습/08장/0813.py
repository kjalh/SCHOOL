import turtle
import random

screen = turtle.Screen()
screen.tracer(0)
screen.addshape("dog.gif")
screen.addshape("cookie.gif")

player = turtle.Turtle()
player.shape("dog.gif")
player.up()
player.goto(-200, 200)

player.down()
player.goto(200,200)
player.goto(200,-200)
player.goto(-200,-200)
player.goto(-200,200)
player.up()
player.goto(0,0)

bread = turtle.Turtle()
bread.shape("cookie.gif")
bread.penup()
x = random.randint(-180,180)
y = random.randint(-180, 180)
bread.goto(x,y)

score = 0
score_turtle = turtle.Turtle()
score_turtle.penup()
score_turtle.goto(0,260)
score_turtle.write(f"점수={score}", align = "center", font=("Arial",20,"normal"))

time_limit = 100000
time_turtle = turtle.Turtle()
time_turtle.penup()
time_turtle.goto(0,-260)
time_turtle.write(f"점수={score}", align = "center", font=("Arial",20,"normal"))

def moveRight():
    player.setheading(0)
    player.forward(10)

def moveLeft():
    player.setheading(180)
    player.forward(10)

def moveUp():
    player.setheading(90)
    player.forward(10)

def moveDown():
    player.setheading(270)
    player.forward(10)

screen.listen()
screen.onkeypress(moveRight,"Right")
screen.onkeypress(moveLeft,"Left")
screen.onkeypress(moveUp,"Up")
screen.onkeypress(moveDown,"Down")

while time_limit>0:
    if time_limit%4500==0:
        bread.goto(random.randint(-180, 180), random.randint(-180,180))
        
    if player.distance(bread)<30:
        score = score + 1
        bread.goto(random.randint(-180, 180), random.randint(-180,180))
        score_turtle.clear()       
        score_turtle.write("점수: {}".format(score),align="center", font=("Arial",16,"normal"))

    time_limit -= 1
    time_turtle.clear()
    time_turtle.write("남은 시간: {}".format(time_limit),align="center", font=("Arial",16,"normal"))
    screen.update()

score_turtle.clear()
time_turtle.clear()
gameover_turtle = turtle.Turtle()
gameover_turtle.penup()
gameover_turtle.goto(0,0)
gameover_turtle.write(f"Game Over".format(time_limit), align="center", font=("Arial",24,"normal"))
