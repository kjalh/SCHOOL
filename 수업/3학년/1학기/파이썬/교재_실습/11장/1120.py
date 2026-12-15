import csv

f = open('weather.csv')
data = csv.reader(f)

data = csv.reader(f)

header = next(data)

temp = 1000

for row in data:
    if temp > float(row[4]):
        temp = float(row[4])

print(temp)

f.close()
