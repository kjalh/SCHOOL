import turtle
import time

width, height = 600, 300
gravity = 0.05

x, y = 0, height/2

vx, vy = 0.25, 1

coef_res = 0.90

screen = turtle.Screen()
screen.setup(width+100, height+100)
screen.tracer(0)

ball = turtle.Turtle()
ball.color("orange", "black")
ball.shape("circle")
ball.up()
ball.goto(x,y)
ball.down()

while True:
    x = x + vx
    y = y + vy
    ball.goto(x, y)
    vy = vy - gravity
    if y < -height/2:
        vy = -vy * coef_res
        ball.sety(-height/2)
    if x>width/2 or x<-width/2:
        vx = -vx

    screen.update()
    
