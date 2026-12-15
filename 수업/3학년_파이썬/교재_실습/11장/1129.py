from tkinter import *
from tkinter import filedialog
from tkinter import messagebox
import io

def open():
    filename = filedialog.askopenfilename()
    file = io.open(filename, "r", encoding = 'utf-8')   
    lines = file.read()
    text.delete('1.0', END)
    text.insert('1.0', lines)
    file.close()

def save():
    filename = filedialog.asksaveasfilename()
    file = io.open(filename, 'w', encoding = 'utf8')
    lines = text.get('1.0', END + '-1c')
    file.write(lines)
    file.close()

def gzip_compress():
    filename = filedialog.asksaveasfilename()
    file = gzip.open(filename, 'wb')
    lines = text.get('1.0', END+ '-1c')
    file.write(lines.encode('UTF-8'))
    file.close()

def exit():
    lines = text.get('1.0', END + '-1c')
    if messagebox.askokcancel("Quit", "종료하시겠습니까?"):
        window.destroy()

def about():
    label = messagebox.showinfo("About", "메모장 프로그램")

window = Tk()

text = Text(window, height = 30, width = 80)
text.pack()

menu = Menu(window)
window.config(menu = menu)

filemenu = Menu(menu)
menu.add_cascade(label = "파일", menu = filemenu)
filemenu.add_command(label = "열기", command = open)
filemenu.add_command(label = "저장하기", command = save)
filemenu.add_command(label = "압축저장하기", command = gzip_compress)
filemenu.add_command(label = "종료", command = exit)

helpmenu = Menu(menu)
menu.add_cascade(label = "도움말", menu = helpmenu)
helpmenu.add_command(label = "프로그램 정보", command = about)

window.mainloop()
