class Car:
    def __init__(self, speed, color):
        self.speed = speed
        self.color = color

    def drive(self):
        self.speed = 60
        print("주생중입니다.")

myCar = Car(60, "green")
dadCar = Car(70, "silver")
momCar = Car(30, "red")
