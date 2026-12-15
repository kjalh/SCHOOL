import random
print("주사위 던지기 게임을 시작합니다.")
dice=random.randrange(6)

if dice == 0:
    print("주사위 1번 입니다.")
if dice == 1:
    print("주사위 2번 입니다.")
if dice == 2:
    print("주사위 3번 입니다.")
if dice == 3:
    print("주사위 4번 입니다.")
if dice == 4:
    print("주사위 5번 입니다.")
else:
    print("주사위 6번 입니다.")
