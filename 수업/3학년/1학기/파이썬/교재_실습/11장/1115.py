import os
arr = os.listdir()

for f in arr:
    if f.endswith('.py'):
        infile = open(f,"r", encoding = "utf-8")
        linenum = 1
        for line in infile:
            e = line.rstrip()
            if "Python" in e:
                print(f, ":", e)
            linenum += 1
        infile.close()
