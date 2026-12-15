from PIL import Image,ImageTk
import tkinter as tk

window=tk.Tk()
canvas=tk.Canvas(window, width = 500, height = 500)
canvas.pack()

img = Image.open("lenna.png")

tk_img = ImageTk.PhotoImage(img)

canvas.create_image(200, 200, image=tk_img)

window.mainloop()
