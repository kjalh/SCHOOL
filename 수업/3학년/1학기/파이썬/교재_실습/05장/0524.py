import random

options = ["왼쪽상단", "왼쪽하단", "왼쪽", "중앙", "오른쪽", "오른쪽상단", "오른쪽하단"]

computer_attack_choice = random.choice(options)
print(computer_attack_choice)

user_defence_choice = input("""어디를 수비하시겠어요?
외쪽상단, 왼쪽하단, 왼쪽, 중앙, 오른쪽, 오른쪽상단, 오른쪽하단)""")

if computer_attack_choice == user_defence_choice:
    print("골아웃.. 수비에 성공하셨습니다.")
else:
    print("골인..페널티킥이 성공하였습니다.")
