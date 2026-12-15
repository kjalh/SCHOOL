import time

while True:
    current_time = time.localtime()
    minute = current_time.tm_min
    second = current_time.tm_sec

    print("{:02d}:{:02d}".format(minute, second))

    time.sleep(1)
