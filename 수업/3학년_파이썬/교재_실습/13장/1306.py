from turtle import *

class Car:
    def __init__(self, speed, color, model, fname):
        self.speed = speed
        self.color = color
        self.model = model
        self.turtle = Turtle()
        self.turtle.shape(fname)

    def drive(self, distance):
        self.turtle.forward(distance)

    def left_turn(self, degree):
        self.turtle.left(degree)

register_shape("car1.gif")
myCar = Car(60, "blue", "E-class", "car1.gif")

for i in range(10):
    myCar.drive(100)
    myCar.left_turn(90)
