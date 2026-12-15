import turtle
t = turtle.Turtle()
t.shape("turtle")

x = [0,30,60,90]
y = [0,40,20,60]
c = ["black","red", "orange", "red"]

t.color(c[0])
t.goto(x[0],y[0])
t.stamp()

t.color(c[1])
t.goto(x[1],y[1])
t.stamp()

t.color(c[2])
t.goto(x[2],y[2])
t.stamp()

t.color(c[3])
t.goto(x[3],y[3])
t.stamp()
