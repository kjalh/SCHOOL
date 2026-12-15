import turtle
t = turtle.Turtle()
t.shape("turtle")

t.speed(0)

t.pensize(6)

t.circle(50)
t.up()
t.goto(-75,0)
t.down()
t.pencolor("blue")
t.circle(50)

t.up()
t.goto(75,0)
t.down()
t.color("red") #거북이 색깔도 바뀜 
t.circle(50)

t.up()
t.goto(-50,-50)
t.down()
t.pencolor("yellow")
t.circle(50)

t.up()
t.goto(50,-50)
t.down()
t.pencolor("green")
t.circle(50)
