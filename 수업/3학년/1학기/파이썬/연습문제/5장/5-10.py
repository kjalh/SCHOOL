import turtle
t = turtle.Turtle()
t.shape("turtle")

t.speed(0)

x1 = int(input("큰 원의 중심좌표 x1: "))
y1 = int(input("큰 원의 중심좌표 y1: "))
c1 = int(input("큰 원의 반지름: "))

t.up()
t.goto(x1, y1)
t.down()
t.circle(c1)

x2 = int(input("작은 원의 중심좌표 x2: "))
y2 = int(input("작은 원의 중심좌표 y2: "))
c2 = int(input("작은 원의 반지름: "))

t.up()
t.goto(x2, y2)
t.down()
t.circle(c2)

r = ((x2-x1)**2+(y2-y1)**2)**0.5

if r + c2 <= c1:
    t.write("작은 원이 첫 번째 원의 내부에 있습니다.")
else:
    t.write("작은 원이 첫 번째 원의 외부에 있습니다.")
