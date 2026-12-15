import random

a = [['a', 'b', 'c','1','2','3'], ['d', 'e', 'f','4','5','6'], ['g', 'h', 'i','7','8','9']]

b = random.choice(a[0])
c = random.choice(a[1])
d = random.choice(a[2])

print("생성된 패스워드: " + b +c+d)
