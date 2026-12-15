import turtle, random
t=turtle.Turtle()


for i in range(10):
    t.up()
    x=random.randint(-200,200)
    y=random.randint(-200,200)
    r= random.randint(1,100)

    t.goto(x,y)
    t.down()
    t.circle(r)
