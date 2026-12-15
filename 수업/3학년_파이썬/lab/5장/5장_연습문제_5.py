import random
a = random.randint(1,100)
b = random.randint(1,100)
answer = a - b

result = int(input(str(a)+" - "+str(b)+" = "))

if answer == result:
    print("정답")
else:
    print("틀림")
