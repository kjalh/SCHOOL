import csv

f = open('weather.csv')
data = csv.reader(f)

header = next(data)

temp = 1000

for row in data:
    if temp > float(row[4]):
        temp = float(row[4])
        print(temp)
        input()

print(temp)

f.close()
#실행하고 난 후 엔터 눌러야 함
