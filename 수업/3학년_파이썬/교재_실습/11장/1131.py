key = 'abcdefhhijklmnopqrstuvwxyz'

def encrypt(n, plaintext):
    result = ''
    for L in plaintext.lower():
        try:
            i = (key.index(L) + n ) % 26
            result += key[i]
        except ValueError:
            result += L
    return result.lower()

def decrypt (n, ciphertext):
    result = ''
    for L in ciphertext.lower():
        try:
            i = (key.index(L) - n) % 26
            result += key[i]
        except ValueError:
            result += L
    return result.lower()

with open("test.txt", "r") as f:
    plaintext = f.read().rstrip()
    encrypted = encrypt(3, plaintext)
    decrypted = decrypt(3, encrypted)
    print('평문: ', plaintext)
    print('암호문: ', encrypted)
    print("복호문: ", decrypted)

f.close()
