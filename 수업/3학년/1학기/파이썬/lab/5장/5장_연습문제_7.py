import random
c=random.randint(0,99)
a = int(input("복권 번호 입력(0~99): "))

r1=a%10
r2=a//10

re1 = c%10
re2 = c//10
print("당첨번호는 "+str(c)+"입니다.")

if c == a or (r1==re2 and r2==re1):
    print("상금은 100만원입니다.")
    
elif r1 == re1 or r1 == re2 or r2 == re1 or r2 == re2:
    print("상금은 50만원입니다.")
else:
    print("당첨 안됨")
