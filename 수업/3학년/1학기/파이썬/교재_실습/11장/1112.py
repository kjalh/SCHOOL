infile = open("proverbs.txt", "r", encoding = 'utf-8')
outfile = open("proverbs1.txt", "w", encoding = 'utf-8')

for line in infile:
    line = line.rstrip()
    word_list = line.split()
    for word in word_list:
        print(word)
        outfile.write(word+"\n")

infile.close()
outfile.close()
