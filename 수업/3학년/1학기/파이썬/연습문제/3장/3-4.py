a = int(input("이자율(단위: %): "))
b = int(input("원금(단위: 만원): "))
c = int(input("거치 기간(단위: 년): "))

print(f"{c}년 후의 원리금은 {b*(1+(a/100)*c)}만원입니다.")
