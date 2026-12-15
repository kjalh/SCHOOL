// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

Mat img, roi;
int mx1, my1, mx2, my2;
bool cropping = false;

void onMouse(int event, int x, int y, int flags, void* param)
{
	if ( event == EVENT_LBUTTONDOWN) {
		mx1 = x;
		my1 = y;
		cropping = true;
	}
	else if (event == EVENT_LBUTTONUP) {
		mx2 = x;
		my2 = y;
		cropping = false;
		rectangle(img, Rect(mx1, my1, mx2 - mx1, my2 - my1), Scalar(0, 255, 0), 2);
		imshow("image", img);
	}
}

int main()
{
	img = imread("lenna.jpg");
	imshow("image", img);
	Mat clone = img.clone();
	
	setMouseCallback("image", onMouse);

	while (1) {
		int key = waitKey(100);
		if (key == 'q') break;
		else if (key == 'c') {
			roi = clone(Rect(mx1, my1, mx2 - mx1, my2 - my1));
			imwrite("result.jpg", roi);
			imshow("result2", roi);
		}
	}
	return 0;
}