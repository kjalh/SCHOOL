class Car:
    def __init__(self, speed, color):
        self.speed = speed
        self.color = color

    def drive(self):
        self.speed = 60
        print("주생중입니다.")

    def stop(self):
        self.speed = 0
        print("정지했습니다.")
