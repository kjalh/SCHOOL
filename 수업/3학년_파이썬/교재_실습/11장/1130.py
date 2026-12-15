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

f = open("test.txt", "r")
s = f.read()
s = s.rstrip()

encrypted = encrypt(3, s)

print('평문: ', s)
print('암호문: ', encrypted)

f.close()
