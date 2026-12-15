import turtle

t=turtle.Turtle()
t.shape("turtle")

t.width(2)

t.shapesize(2,2)

while True:
    command = input("명령을 입력하시오: ")
    if command == "l" or command == "left":
        t.left(90)
        t.forward(100)
    if command == "r" or command == "right":
        t.right(90)
        t.forward(100)
    if command == "q" or command == "quit":
        turtle.bye()
        exit()

turtle.done()
