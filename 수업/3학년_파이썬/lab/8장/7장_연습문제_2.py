import random

c=[0,0,0,0,0,0]

for i in range(1000):
    v=random.randint(0,5)
    c[v]=c[v]+1
for i in range(6):
    print("주사위가 ",i+1,"인 경우는 ", c[i])
