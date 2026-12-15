a = float(input("a: "))
b = float(input("b: "))
c = float(input("c: "))

D = b**2-4*a*c

print("판별식 D의 값: ", D)

if D>0:
    x1 = (((-b) + D**0.5)/(2*a))
    x2 = (((-b) - D**0.5)/(2*a))
    print("서로다른 2개의 실근: ", x1, x2)
if D == 0:
    x1 = ((-b)/(2*a))
    print("서로 같은 두 실근(중근): ", x1)
if D<0:
    x1 = (((-b) + D**0.5)/(2*a))
    x2 = (((-b) - D**0.5)/(2*a))
    print("서로다른 2개이 허근: ", x1, x2)
