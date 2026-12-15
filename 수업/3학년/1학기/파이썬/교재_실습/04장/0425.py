import turtle
t = turtle.Turtle()
t.shape("turtle")

color_list = ["blue", "black", "red", "yellow", "green", "white"]

t.up()
t.goto(-150,0)
t.down
t.fillcolor(color_list[0])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(-150,20)
t.down
t.fillcolor(color_list[5])
t.begin_fill()
t.circle(60)
t.end_fill()

t.up()
t.goto(-40,0)
t.down
t.fillcolor(color_list[1])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(-40,20)
t.down
t.fillcolor(color_list[5])
t.begin_fill()
t.circle(60)
t.end_fill()

t.up()
t.goto(70,0)
t.down
t.fillcolor(color_list[2])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(70,20)
t.down
t.fillcolor(color_list[5])
t.begin_fill()
t.circle(60)
t.end_fill()

t.up()
t.goto(-95,-100)
t.down
t.fillcolor(color_list[3])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(-95,-80)
t.down
t.fillcolor(color_list[5])
t.begin_fill()
t.circle(60)
t.end_fill()

t.up()
t.goto(15,-100)
t.down
t.fillcolor(color_list[4])
t.begin_fill()
t.circle(80)
t.end_fill()

t.up()
t.goto(15,-80)
t.down
t.fillcolor(color_list[5])
t.begin_fill()
t.circle(60)
t.end_fill()

turtle.done()
