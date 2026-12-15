infile = open("phones.txt", "r", encoding = 'utf-8-sig')

line = infile.readline().rstrip()

while line != "":
    print(line)
    line = infile.readline().rstrip()
    
infile.close()
