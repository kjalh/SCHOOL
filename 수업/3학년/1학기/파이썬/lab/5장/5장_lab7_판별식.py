a=int(input("a값 입력: "))
b=int(input("b값 입력: "))
c=int(input("c값 입력: "))

D = b**2-4*a*c

if D>0:
    print("서로 다른 두 실근")
elif D==0:
    print("서로 같은 두 실근(중근)")
else :
    print("서로 다른 두 허근")
