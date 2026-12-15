mydict = {}

while True:
    date = input("날짜를 입력하시오: ")
    if date == "q":
        break
    job = input("일정을 입력하시오; ")
    if job == "q":
        break
    if date not in mydict:
        mydict[date] = job
    else:
        if isinstance(mydict[date], list):
            mydict[date].append(job)
        else:
            print("오류입니다.")
print(mydict)

    
