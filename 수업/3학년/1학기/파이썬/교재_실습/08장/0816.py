def encrypt(plain_text, shift):
    cipher_text = ""
    for char in plain_text:
        if char.isalpha():
            if char.isupper():
                cipher_text += chr((ord(char) + shift - 65) % 26 + 65)
            else:
                cipher_text += chr((ord(char) + shift - 97) % 26 + 97)
        else:
            cipher_text += char
    return cipher_text

def decrypt(cipher_text, shift):
    plain_text = ""
    for char in cipher_text:
        if char.isalpha():
            if char.isupper():
                plain_text += chr((ord(char) - shift - 65) % 26 + 65)
            else:
                plain_text += chr((ord(char) - shift - 97) % 26 + 97)
        else:
            plain_text += char
    return plain_text

plain_text = input("평문을 입력하세요: ")
shift = int(input("이동 거리를 입력하세요: "))

cipher_text = encrypt(plain_text, shift)
print("암호문: ", cipher_text)

decrypted_text = decrypt(cipher_text, shift)
print("복호문: ", decrypted_text)
