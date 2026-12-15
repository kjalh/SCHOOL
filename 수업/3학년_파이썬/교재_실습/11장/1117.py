import csv

f = open('weather.csv')

data = csv.reader(f)

for row in data:
    print(row)

f.close()
