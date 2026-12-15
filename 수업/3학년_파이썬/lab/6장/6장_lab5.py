import random



score= 0

while 1:
    r=random.randint(1,3)
   # print(r)
    a=int(input("방번호 입력:"))
    
    if r==a:
          score+=10
          print("체포")
          print("점수(+10): ", score)       
    elif r!=a:
        score-=10
        print("그 방에 없음")
        print("점수(-10): ", score)
              
    if score == 100:
        print("게임 종료")
        break
