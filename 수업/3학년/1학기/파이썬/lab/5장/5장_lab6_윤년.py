y=int(input("연도를 입력: "))

if ((y%4==0)and(y%100 !=0))or(y%400==0):
    print(str(y)+"년은 윤년입니다.")
else:
    print(str(y)+"년은 윤년 아님")
    
