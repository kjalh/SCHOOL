from tkinter import *

window = Tk()

img1 = PhotoImage(file="image1.gif")
img2 = PhotoImage(file="image2.gif")
img3 = PhotoImage(file="image3.gif")
img4 = PhotoImage(file="image4.gif")
img5 = PhotoImage(file="image5.gif")
img6 = PhotoImage(file="image6.gif")

label1 = Label(window, image = img1)
label2 = Label(window, image = img2)
label3 = Label(window, image = img3)
label4 = Label(window, image = img4)
label5 = Label(window, image = img5)
label6 = Label(window, image = img6)

label1.grid(row = 0, column = 0)
label2.grid(row = 0, column = 1)
label3.grid(row = 0, column = 2)
label4.grid(row = 1, column = 0)
label5.grid(row = 1, column = 1)
label6.grid(row = 1, column = 2)

window.mainloop()
