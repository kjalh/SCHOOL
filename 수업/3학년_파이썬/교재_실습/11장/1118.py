import csv

f = open('weather.csv')

data = csv.reader(f)

header = next(data)

for row in data:
    print(row)

f.close()
