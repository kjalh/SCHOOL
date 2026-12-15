import time

print("10초를 생각하세요.")
start_time = time.time()

input("엔터를 누르면 10초가 끝납니다.")
end_time = time.time()

elapsed_time = end_time - start_time

difference = abs(elapsed_time - 10)

print("실제 시간: 10초")
print("경과 시간: {:.3f}초".format(elapsed_time))
print("차이: {:.3f}초".format(difference))
    
