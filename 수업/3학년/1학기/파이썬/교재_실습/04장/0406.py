a = 'Hello' + 'World!'
print(a)

b = len("Hello World")
print(b)

c = "="*50
print(c)

str = "Hello World"
d = 'Hello' in str

if d:
    print("찾는 문자열이 있습니다.")
else:
    print("찾는 문자열이 없습니다.")

text = " Hello World "

tcount = text.count("o")
print(tcount)

tlower = text.lower()
print(tlower)

tstrip = text.strip()
print(tstrip)
