import turtle
t=turtle.Turtle()
t.speed(0)
p=[0,0, "green"], [-120,0,"yellow"], [60,60,"red"],[-60,60,"black"],[-180,60,"blue"]
t.pensize(5)

for x, y,c in p:
    t.up()
    t.goto(x,y)
    t.down()
    t.color(c)
    t.circle(60)
