import turtle

def draw_olympic_symbol():
    positions = [[0,0,"green"], [-120,0,"yellow"],[60,60,"red"],[-60,60,"black"],[-180,60,"blue"]]
    for x,y, c in positions:
        t.penup()
        t.goto(x,y)
        t.pendown()
        t.color(c,c)
        t.begin_fill()
        t.circle(30)
        t.end_fill()

t = turtle.Turtle()
draw_olympic_symbol()

turtle.done()
