import turtle
t = turtle.Turtle()
t.shape("turtle")

color_list = ["blue", "black", "red", "yellow", "green"]

t.up()
t.goto(-150,0)
t.down()
t.fillcolor(color_list[0])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(0,0)
t.down
t.fillcolor(color_list[1])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(150,0)
t.down
t.fillcolor(color_list[2])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(-80,-100)
t.down
t.fillcolor(color_list[3])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(80,-100)
t.down
t.fillcolor(color_list[4])
t.begin_fill()
t.circle(80)
t.end_fill()

turtle.done()
