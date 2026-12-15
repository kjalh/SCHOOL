from tkinter import *

mycolor = "blue"

def paint(event):
    global lastx, lasty
    x, y = (event.x),(event.y)
    canvas.create_line(lastx, lasty, x, y, fill=mycolor)
    lastx, lasty = x, y

def activate_paint(event):
    global lastx, lasty
    lastx, lasty = (event.x),(event.y)

def release(event):
    global alstx, lastu
    if(lastx, lasty) == (event.x, event.y):
        canvas.create_line(lastx, lasty, lastx+1, lasty+1, fill = mycolor)

def change_color_red():
    global mycolor
    mycolor = "red"

def change_color_green():
    global mycolor
    mycolor = "green"

def change_color_yellow():
    global mycolor
    mycolor = "yellow"

lastx, lasty = None, None
    
window = Tk()

canvas = Canvas(window)

canvas.pack()
canvas.bind('<B1-Motion>', paint)
canvas.bind('<ButtonPress-1>', activate_paint)
canvas.bind('<ButtonRelease-1>', release)

button = Button(window, text = "빨강색", command = change_color_red)
button.pack()
button = Button(window, text = "녹 색", command = change_color_green)
button.pack()
button = Button(window, text = "노란색", command = change_color_yellow)
button.pack()

window.mainloop()
