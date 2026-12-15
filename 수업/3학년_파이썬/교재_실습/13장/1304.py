class Car:
    def __init__(self, speed, color, model):
        self.speed = speed
        self.color = color
        self.model = model

    def drive(self):
        self.speed = 60

myCar = Car(0, "blue", "E-class")
yourCar = Car(0, "while", "S-class")

myCar.drive()
print("myCar 스피드 = ", myCar.speed)

yourCar.drive()
print("yourCar 스피드 = ", myCar.speed)
