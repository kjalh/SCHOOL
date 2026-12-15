"""
for i in range(5):
    for j in range(10):
        print("* ", end="")
    print("")#이게 end=""랑 연결됨 즉 없음 안나옴
"""

for i in range(5):#6
    for j in range(0, i+1):#0->1책에는 
        print("* ", end="")
        j+=1
    print("")
