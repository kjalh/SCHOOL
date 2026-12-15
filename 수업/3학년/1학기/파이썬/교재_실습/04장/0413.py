from gtts import gTTS
import os

text ="""안녕하세요?
이름이 어떻게 되시나요? 홍길동

만나서 반갑습니다. 홍길동씨
이름의 길이는 다음과 같군요:3글자네요

나이가 어떻게 되나요? 23
내년이면 24살이 되시는군요/

취미는 무엇인가요? 영화보기
네 저도 영화보기 좋아합니다."""

tts = gTTS(text=text, lang = 'ko')
tts.save("TTS음성.mp3")
os.system("TTS음성.mp3")
