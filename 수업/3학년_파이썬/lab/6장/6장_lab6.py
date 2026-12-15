import random, turtle

t=turtle.Turtle()
t.shape("turtle")
t.pensize(3)

for i in range(20):
    red=random.random()#0.0~1.0미만의 부동소수점 난수를 반환
    green=random.random()
    blue=random.random()
    
    x=random.randint(-300,300)
    y=random.randint(-300,300)
    t.up()
    t.goto(x,y)

    r=random.randint(10,300)
    t.down()
    t.color(red, green, blue)
    t.begin_fill()
    for j in range(4):
        t.forward(r)
        t.left(90)
    t.end_fill()
    
