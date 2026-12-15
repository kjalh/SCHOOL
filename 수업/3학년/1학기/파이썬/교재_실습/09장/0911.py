phone_book = {'홍길동': '1234', '이순신':'1235', '강감찬': '1236'}

for key in sorted(phone_book.keys()):
    print(key, phone_book[key])

print()

test_1 = phone_book.pop("홍길동")
print(test_1)
print()

print(phone_book)
print()

phone_book.clear()
print(phone_book)
