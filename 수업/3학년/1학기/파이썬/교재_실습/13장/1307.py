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

    def turn_left(self, degree):
        self.turtle.left(degree)

register_shape("car1.gif")
register_shape("car2.gif")

myCar = Car(0, "blue", "E-class", "car1.gif")
yourCar = Car(0,"red", "S-class", "car2.gif")

for i in range(10):
    myCar.drive(300)
    myCar.turn_left(90)
    yourCar.drive(100)
    yourCar.turn_left(60)
