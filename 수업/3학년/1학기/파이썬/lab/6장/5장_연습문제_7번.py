import random


a=random.randint(0,99)
b=int(input("복권 번호 입력: "))
print("당첨번호는 "+str(a)+"입니다.")

a1= a%10
a2= a//10
b1=b%10
b2=b//10

if a == b or (a1==b2 and a2==b1):
    print("상금은 100만원입니다.")
elif a1==b1 or a1==b2 or a2==b1 or a2==b2:
    print("상금 50만원입니다.")
else:
    print("낙첨")
    
