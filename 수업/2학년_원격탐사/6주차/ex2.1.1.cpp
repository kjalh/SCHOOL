// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;



int main()
{
	Mat src = imread("world_input.tif", IMREAD_GRAYSCALE);
	if (src.empty()) { return -1; }

	Mat dst;
	equalizeHist(src, dst);

	imshow("Image", src);
	imshow("Equalized", dst);
	waitKey(0);
	return 0;
	
}