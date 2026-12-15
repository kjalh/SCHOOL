import os
command = input("명령을 입력하시오: ")

if command == "shutdown":
    print("컴퓨터가 곧 종료됩니다. 엔터키를 누르세요")
    input()
    os.system("shutdown /s /t /1")
elif command == "cwd":
    cwd = os.getcwd()
    print("Current working directory: ", cwd)
elif command == "mkdir":
    current_path = os.getcwd()
    directory_name = "홍길동_폴더"
    path = current_path + "/" + directory_name
    os.mkdir(path)
    print("디렉토리 경로 출력: ", path)
else:
    print("알수 없는 명령어 입니다.")
