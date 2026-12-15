import turtle
import time

width, height = 600, 300
gravity = 0.05

x, y = 0, height/2

vx, vy = 0.25, 1

coef_res = 0.9

screen = turtle.Screen()
screen.setup(width+100, height+100)
screen.tracer(0)

ball = turtle.Turtle()
ball.color("orange", "black")
ball.shape("circle")
ball.up()
ball.goto(x,y)
ball.down()

x2, y2 = 0, 30
vx2, vy2 = 0.50, 0.9

ball2 = turtle.Turtle()
ball2.color("black", "orange")
ball2.shape("circle")
ball2.up()
ball2.goto(x,y)
ball2.down()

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
        
    x2 = x2 + vx2
    y2 = y2 + vy2
    ball2.goto(x2, y2)
    vy2 = vy2 - gravity
    if y2 < -height/2:
        vy2 = -vy2 * coef_res
        ball2.sety(-height/2)
    if x2>width/2 or x2<-width/2:
        vx2 = -vx2

    screen.update()
    
