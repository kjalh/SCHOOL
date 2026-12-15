a = int(input("출생연도를 입력하시오: "))


b = a%10

if b==0 or b==5:
    print("월요일에 접종가능합니다.")
elif b==1 or b==6:
    print("화요일에 접종가능합니다.")
elif b==2 or b==7:
    print("수요일에 접종가능합니다.")
elif b==3 or b==8:
    print("목요일에 접종가능합니다.")
else:
    print("금요일에 접종가능합니다.")
