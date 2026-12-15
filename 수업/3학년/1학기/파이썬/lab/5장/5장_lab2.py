import turtle
t=turtle.Turtle()
t.shape("turtle")

t.up()
t.goto(100,100)
t.write("입력된 정수는 양의 정수")
t.goto(100,0)
t.write("입력된 정수는 0")
t.goto(100,-100)
t.write("입력된 정수는 음으 정수")

t.goto(0,0)
t.down()

s = turtle.textinput("","숫자 입력: ") #""가 있어야 대화창이 뜸

n=int(s)

if n>0:
    t.goto(100,100)
elif n<0:
    t.goto(100,-100)
else:
    t.goto(100,0)



