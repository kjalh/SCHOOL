infile = open("phones.txt", "r", encoding = 'utf-8-sig')

for line in infile:
    line = line.rstrip()
    print(line)
    
infile.close()
