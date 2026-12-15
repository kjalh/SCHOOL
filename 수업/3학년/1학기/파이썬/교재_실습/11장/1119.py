import csv

file = open('weather.csv')
data = csv.reader(file)

csvlist = []

for i in data:
    csvlist.append(i)

print(csvlist, end = '\n\n')

length = len(csvlist)

print("csvlist의 길이 = ", length)
print("csvlist의 마지막 행 = ", csvlist[length-1])
print()

for i in range(3):
    print(f"csvlist[{i}] = ", csvlist[i])

print()
print("csvlist[1]의 내용 = ", csvlist[1], end = '\n\n')

print("csvlist[1][3]의 내용 = ", csvlist[1][3])
