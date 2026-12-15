import random
n=random.randint(1,100)
c=0

while 1:
    g=int(input("숫자 맞춰라: "))
    c+=1
    if n>g:
        print("큼")
    elif n<g:
        print("작음")
    elif n==g:
        print("정답, 시도횟수= ",c)
        break
