password = ""

while password != "pythonisfun":
    for i in range(1,6,1):
        password = input(f"{i}회""암호를 입력하시오: ")
        if(i==5):
            print("암호가 5회 틀렸습니다. 프로그램을 종료합니다.")
            quit()

print("로그인 성공")
