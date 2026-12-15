import random


a=random.randint(1,100)
b=random.randint(1,100)

sum = a-b

result = int(input(str(a)+" - "+str(b)+": "))

if sum == result:
    print("정답")
else:
    print("틀림")
    
    
