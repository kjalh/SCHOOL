import random
print("주민번호의 성별 정보 생성")

g = random.randrange(4)
g += 1

if g ==2 or g==4:
    print("여성")
else :
    print("남성")
