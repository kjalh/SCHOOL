t=[0,10,20,30]
v=[4.8, 9.4, 17.3, 30.4]

vapor=float(input("현재습도입력: "))
temp = int(input("현재온도입력: "))


if temp in t:
    h=(vapor/v[t.index(temp)]) *100
    print("현재습도는 ", h,"%입니다.")
print("종료")
