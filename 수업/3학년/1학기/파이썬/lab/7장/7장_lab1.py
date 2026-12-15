k=[]
for i in range(4):
    king=input("조선시대 왕 순서 입력: ")
    k.append(king)
print(k)
c= 1
for i in k:
    for j in i:
        if j =='연':
            print("연산군")
        elif j == '광':
            print("광해군")
        elif c in [1,7,14,16,21,22,23]:
            print(j+"조")
        else:
            print(j+"종")
        c+=1

    
        
   



