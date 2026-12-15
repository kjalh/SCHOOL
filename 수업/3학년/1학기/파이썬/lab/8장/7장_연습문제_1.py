alist=[]
sum=0
av=0

for i in range(5):
    n=int(input("정수를 입력하시오: "))
    alist.append(n)
    sum+=n
av= sum/len(alist)
print("평균= ", av)
