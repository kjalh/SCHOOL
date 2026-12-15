english_dict = {}
english_dict['one'] = '하나'
english_dict['two'] = '둘'
english_dict['three'] = '셋'

korean_dict ={}

for key, value in english_dict.items():
    korean_dict[value] = key

    
while True:
    word = input("단어를 입력하시오(종료는 q) ")
    if word == "q":
        break
    if word in english_dict:
        print(english_dict[word])
    elif word in korean_dict:
        print(korean_dict[word])
    else:
        print("해당 단어가 사전에 없습니다.")
        new_word = input("새로운 단어의 뜻을 입력하시오: ")
        print(new_word)
        if ord('a') <= ord(new_word[0]) <= ord('z'):
            korean_dict.update({word: new_word})
            for key, value in korean_dict.items():
                english_dict[value] = key
            print(english_dict)
        if ord('가') <= ord(new_word[0]) <= ord('힣'):
            english_dict.update({word: new_word})
            for key, value in english_dict.items():
                korean_dict[value] = key
            print(korean_dict)
    
