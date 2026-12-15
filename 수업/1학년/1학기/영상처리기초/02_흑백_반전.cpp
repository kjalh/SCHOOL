// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;


int main()
{
	Mat srcImage = imread("lenna.jpg", IMREAD_GRAYSCALE);
	if (srcImage.empty())
		return -1;

	Mat_<uchar>image(srcImage);
	Mat_<uchar>dstImage(srcImage.size());

	for (int y = 0; y < image.rows; y++)
		for (int x = 0; x < image.cols; x++)
		{
			uchar r = image(y, x);
			dstImage(y, x) = 255 - r;
		}
	imshow("dstImage", dstImage);
	waitKey();
	return 0;
}