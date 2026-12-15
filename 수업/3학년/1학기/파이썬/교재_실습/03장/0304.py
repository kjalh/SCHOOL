sec = 3700

min = sec // 60

hour = min // 60

remainder = sec % 60

min =min % 60

print(hour, "시간", min, "분", remainder, "초")
