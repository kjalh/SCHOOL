import turtle
t = turtle.Turtle()
t.shape("turtle")

x1 = int(input("x1: "))
y1 = int(input("y1: "))
x2 = int(input("x2: "))
y2 = int(input("y2: "))

t.up()
t.goto(x1,y1)
t.down()
t.goto(x2,y2)

len = (((x2 - x1)**2 + (y2 - y1)**2))**0.5
t.write("점의 길이"+ str(len))
