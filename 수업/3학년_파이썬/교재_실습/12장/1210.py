import tkinter as tk

def open():
    pass

def quit():
    window.quit()

window = tk.Tk()

menubar = tk.Menu(window)

window.config(menu = menubar)

filemenu = tk.Menu(menubar)

menubar.add_cascade(label = "파일", menu = filemenu)

filemenu.add_command(label = "열기", command = open)
filemenu.add_command(label = "종료", command = quit)

window.mainloop()
