from tkinter import*

def process1():
     temperature = float(e1.get())
     mytemp = (temperature - 32) * 5 / 9
     e2.insert(0, str(mytemp))

def process2():
     temperature = float(e2.get())
     mytemp = (temperature * (9/5)) + 32
     e1.insert(0, str(mytemp))

window = Tk()

l1 = Label(window, text = "화씨", font = 'hevetica 16 italic')
l2 = Label(window, text = "섭씨", font = 'hevetica 16 italic')
l1.grid(row = 0, column = 0)
l2.grid(row = 1, column = 0)

e1 = Entry(window, bg = "yellow", fg = "black")
e2 = Entry(window, bg = "yellow", fg = "black")
e1.grid(row = 0, column = 1)
e2.grid(row = 1, column = 1)

b1 = Button(window, text = "화씨->섭씨", command = process1)
b2 = Button(window, text = "섭씨->화씨", command = process2)
b1.grid(row = 2, column = 0)
b2.grid(row = 2, column = 1)

window.mainloop()
