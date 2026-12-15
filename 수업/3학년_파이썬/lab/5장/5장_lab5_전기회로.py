a1 = str(input("1번 전지가 있냐(y/n): "))
a2 = str(input("2번 전지가 있냐(y/n): "))

if a1 == 'y' and a2 == 'y':
    print("직렬: 불켜짐")
elif a1 == 'n'or a2 == 'y':
    print("직렬: 불꺼짐")

if a1 == 'y' and a2 == 'y':
    print("병렬: 불켜짐")
elif a1 == 'n'or a2 == 'y':
    print("병렬: 불켜짐")


#a1.upper(), a2.upper() 즉 upper함수는 소문자를 대문자로 바꾸는 함수
#ex) a1.upper() == 'Y' 이런식으로 이 코드에 적
