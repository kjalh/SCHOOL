s = "You said some winds blow forever and I didn't understand"
list1 = s.split()

remove_words = ['some', 'forever']

print("입력 문자열: ")
print(s)

print()
print("삭제할 단어들: ")
print(remove_words)

for word in list1:
    if word in remove_words:
        list1.remove(word)

result = ""
for word in list1:
    result += word
    result += " "

print()
print("list1 리스트에서 remove_words 리스트의 단어를 삭제한 후, ")
print("result 문자열 변수에 문장형태로 저장후 화면 출력")
print(result)
