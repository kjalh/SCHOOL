def countVowel(string):
    cCount = 0
    vCount = 0
    for ch in string:
        if ch in ['a', 'e', 'i', 'o', 'u']:
            vCount += 1
        else:
            cCount += 1
    return vCount, cCount

s = input("문자열을 입력하시오: ")
x, y = countVowel(s)

print(f"모음의 개수는 {x}개입니다.")
print(f"자음의 개수는 {y}개입니다.")
