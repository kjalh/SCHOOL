import turtle
t = turtle.Turtle()
t.shape("turtle")

def square(x, y, length, height, color):
    t.color(color)
    t.up()
    t.goto(x,y)
    t.down()
    t.begin_fill()

    t.forward(length)
    t.left(90)
    t.forward(height)
    t.left(90)
    t.forward(length)
    t.left(90)
    t.forward(height)
    t.left(90)

    t.end_fill()
    
square(-200, 0, 100,200, "red")
square(0, 0, 100, 200, "blue")
square(200, 0, 100, 200, "yellow")

turtle.done()
