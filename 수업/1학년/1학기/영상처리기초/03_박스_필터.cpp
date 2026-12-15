// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;


int main()
{
	Mat srcImage = imread("lenna.jpg", IMREAD_GRAYSCALE);
	if (srcImage.empty()) return -1;

	imshow("srcImage", srcImage);

	int border = 125;
	Size ksize(border * 2 + 1, border * 2 + 1);

	Mat dstImage1;
	boxFilter(srcImage, dstImage1, -1, ksize);
	imshow("dstImage1", dstImage1);;
	waitKey();
	return 0;
}