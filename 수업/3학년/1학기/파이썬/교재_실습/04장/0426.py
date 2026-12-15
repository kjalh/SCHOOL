import turtle
t = turtle.Turtle()
t.shape("turtle")

color_list = ["blue", "black", "red", "yellow", "green"]

t.color(color_list[0])
t.pensize(10)
t.up()
t.goto(-150, 0)
t.down()
t.circle(80)

t.color(color_list[1])
t.pensize(10)
t.up()
t.goto(-40, 0)
t.down()
t.circle(80)

t.color(color_list[2])
t.pensize(10)
t.up()
t.goto(70, 0)
t.down()
t.circle(80)

t.color(color_list[3])
t.pensize(10)
t.up()
t.goto(-95, -100)
t.down()
t.circle(80)

t.color(color_list[4])
t.pensize(10)
t.up()
t.goto(15, -100)
t.down()
t.circle(80)

turtle.done()
