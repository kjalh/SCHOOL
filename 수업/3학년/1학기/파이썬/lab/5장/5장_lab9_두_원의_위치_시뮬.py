import turtle
t=turtle.Turtle()
t.shape("turtle")

x1 = turtle.textinput("","큰 원의 중심좌표(x): ")
x1=int(x1)
y1 = turtle.textinput("","큰 원의 중심좌표(y): ")
y1=int(y1)
r1 = turtle.textinput("","큰 원의 반지름: ")
r1=int(r1)

t.up()
t.goto(x1,y1-r1)
t.down()
t.circle(r1)

x2 = turtle.textinput("","작은 원의 중심좌표(x): ")
x2=int(x2)
y2 = turtle.textinput("","작은 원의 중심좌표(y): ")
y2=int(y2)
r2 = turtle.textinput("","작은 원의 반지름: ")
r2=int(r2)
t.up()
t.goto(x2,y2-r2)
t.down()
t.circle(r2)

g = ((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2))**0.5

if g==0:
    turtle.write("동심원")
elif g==r1-r2:
    turtle.write("내접")
elif r1-r2<g<r1+r2:
    turtle.write("두 점에서 만납니다.")
elif g== r1+r2:
    turtle.write("외접")
elif g<r1-r2:
    turtle.write("만나지 않고 내부에 있음")

