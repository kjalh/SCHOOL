import turtle
t = turtle.Turtle()
t.shape()

a = input("색상 #1을 입력하시오: ")
b = input("색상 #2을 입력하시오: ")
c = input("색상 #3을 입력하시오: ")

t.color(a)
t.begin_fill()
t.circle(100)
t.end_fill()

t.up()
t.goto(-100,0)
t.down()
t.color(b)
t.begin_fill()
t.circle(100)
t.end_fill()

t.up()
t.goto(100,0)
t.down()
t.color(c)
t.begin_fill()
t.circle(100)
t.end_fill()
