import os

directory = os.getcwd()

print(directory)

for filename in os.listdir(directory):
    if filename. endswith('.txt'):
        filepath = os.path.join(directory, filename)
        print(filepath)

        with open(filepath, 'r+') as file:
            content = file.read()
            file.seek(0,0)
            file.write('#define _CRT_SECURE_NO_WARNINGS\n' + content)
            file.close()           
