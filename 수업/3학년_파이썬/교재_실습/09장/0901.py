friends = ["게이츠", "잡스","브린", "베이조스"]
print(friends)
print()

letters = ['A','B','C','D','E','F']
print(letters[0])
print(letters[1])
print(letters[2])
print(letters[5])
print()

numbers = [1,2,3,4,5,6]
print(len(numbers))
print()

s = "Hellow World!"
print(len(s))
print()

numbers = [1,2,3,4,5,6]
print(6 in numbers)
print(6 in numbers)
print()

numbers = [1,2,3,4,5,6]
print(10 not in numbers)
print()

print('e' in 'Hello')
print('z' in 'Hello')
print()

myList = ["우유", "사과", "두부", "소고기"]
for item in myList:
    print(item)
print()

myList = ["우유", "사과", "두부", "소고기"]
for i in range(len(myList)):
    print(myList[i])
print()

myList = ["우유", "사과", "두부", "소고기"]
myList[1] = "커피"
print(myList)
print()

myList = []
myList.append("우유")
myList.append("사과")
myList.append("두부")
myList.append("소고기")
print(myList)
print()

myList = ["우유", "사과", "두부", "소고기"]
myList.insert(1,'커피')
print(myList)
print()

myList = ["우유", "사과", "두부", "소고기"]
myList.remove("소고기")
print(myList)
print()

myList = ["우유", "사과", "두부", "소고기"]
item = myList.pop(0)
print(myList)
print(item)
print()

myList = ["우유", "사과", "두부", "소고기"]
if "소고기" in myList:
    i = myList.index("소고기")
    print(i)
print()

myList = ["우유", "사과"]
yourList = ["두부", "소고기"]
print(myList + yourList)
print()

myList = ["우유", "사과"]
print(myList*2)
print()

letters = ['A','B','C','D','E','F']
print(letters[0:3])
print()

letters = ['A','B','C','D','E','F']
print(letters[:3])
print(letters[3:])
print(letters[:])
print()

numbers = [1,2,3,4,5,6,7,8,9]
print(min(numbers))
print(max(numbers))
print(sum(numbers))
print()

print(min("abxdefghijklmnopqrstuvwxyz"))
print(min(["dog","cat", "tiger"]))
print()

numbers = [9,6,7,1,8,4,5,3,2]
numbers.sort()
print(numbers)
print()

numbers = [9,6,7,1,8,4,5,3,2]
new_list = sorted(numbers)
print(new_list)
print(numbers)
print()

numbers = [9,6,7,1,8,4,5,3,2]
new_list = sorted(numbers, reverse=True)
print(new_list)
print()
