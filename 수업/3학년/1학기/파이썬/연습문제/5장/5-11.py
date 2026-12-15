a = int(input("키를 입력하시오(cm): "))
b = int(input("몸무게를 입력하시오(kg): "))

BMI = b/(a*(a/10000))

print(f"당신의 BMI = {BMI}")

if BMI<=18.4:
    print("저체중입니다.")
elif BMI<=24.9 and BMI>=18.5:
    print("적정체중입니다.")
else:
    print("과체중입니다.")

