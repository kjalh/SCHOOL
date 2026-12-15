alist=[]
sum=0
for i in range(5):
    i=int(input("정수입력: "))
    alist.append(i)
for i in alist:
    sum += i
av= sum/len(alist)
print("평균: ", av)
