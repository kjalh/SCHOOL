import time

fsecond = int(time.time())

m = fsecond//60
h = m//60


cm = m%60
ch = h%24


print("현재 시간(영국 그리니티 시각): ",ch,"시 ", cm,"분" )
