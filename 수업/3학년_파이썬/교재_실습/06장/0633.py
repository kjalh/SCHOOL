total = 0
answer = "no"

while answer == "yes":
    number = int(input("숫자를 입력하시오: "))
    total = total + number
    answer = intput("계속?(yes/no): ")

print("합계는: ", total)
