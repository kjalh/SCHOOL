// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;



int main()
{
	// 아래에 코드 작성
	Mat image, hsv, dst;
	image = imread("lenna.jpg", IMREAD_COLOR);
	cvtColor(image, hsv, COLOR_BGR2HSV);

	Mat array[3];
	split(hsv, array);
	imshow("src", image);
	imshow("hue", array[0]);
	imshow("saturation", array[1]);
	imshow("value", array[2]);
	
	cvtColor(hsv, image, COLOR_HSV2BGR);
	imshow("src2", image);

	waitKey(0);
	return 0;
}