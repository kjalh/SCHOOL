import random

x = random.random()
print(x)

y = random.randint(1,100)
print(y)

z = random.choice('abcdefghij')
print(z)

items = [1,2,3,4,5,6,7]
random.shuffle(items)
print(items)
