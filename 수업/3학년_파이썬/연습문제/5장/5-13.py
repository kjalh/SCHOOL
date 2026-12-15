import random

# 사용자의 선택
a = input("가위, 바위, 보를 입력하시오: ")

# 컴퓨터의 선택
q = random.randrange(3)

# 컴퓨터의 선택을 한국어로 변환
if q == 0:
    computer_choice = "가위"
elif q == 1:
    computer_choice = "바위"
else:
    computer_choice = "보"

print(f"컴퓨터: {computer_choice}")

# 승자 결정
if a == computer_choice:
    print("비겼습니다.")
elif (a == "가위" and computer_choice == "보") or (a == "바위" and computer_choice == "가위") or (a == "보" and computer_choice == "바위"):
    print("당신이 이겼습니다.")
else:
    print("컴퓨터가 이겼습니다.")

    
