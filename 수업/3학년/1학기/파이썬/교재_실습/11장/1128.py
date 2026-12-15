import gzip

data = """You said some winds blows forever
And I didn't understand
But you saw my eyes were asking
And smiling you took my hand
So we walked along the seaside"""

f = gzip.open('data.gz', 'wb')
f.write(data.encode('UTF-8'))
f.close()

f = gzip.open('data.gz', 'rb')

result = f.read().decode('UTF-8')

print(result)
f.close()
