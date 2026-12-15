import turtle
import random

screen = turtle.Screen()

image1 = r"500원 앞면.gif"#r이 없으면 \을 문자로 인식
image2 = r"500원 뒤면.gif"#작동은 되지만 사진이 안 뜸

screen.addshape(image1)
screen.addshape(image2)

t = turtle.Turtle()
c= random.randint(0,1)


if c == 0:
    t.shape(image1)
    t.stamp()
else:
    t.shape(image2)
    t.stamp()
