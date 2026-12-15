import cv2

cap = cv2.VideoCapture(0)

if(cap.isOpened() == False):
    print("Error opening video file")

fourcc = cv2.VideoWriter_fourcc(*'DIVX')

out = cv2.VideoWriter('video_1215.mp4', fourcc, 30.0, (640, 480), True)

while(cap.isOpened()):
    ret, frame = cap.read()

    if ret == True:
        frame = cv2.resize(frame, (640, 480))
        frame = cv2.flip(frame, 1)
        out.write(frame)
        cv2.imshow('frame', frame)

        if cv2.waitKey(1) & 0xFF == ord('q'):
            break
    else:
        print("frame image input error")
        break

cap.release()
out.release()
cv2.dstroyAllWindows()
