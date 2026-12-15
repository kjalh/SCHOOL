infile = open("phones.txt", "r", encoding = 'utf-8-sig')

lines = infile.read()

print(lines)

infile.close()
