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
	imshow("srcImage", srcImage);

	Mat edges;
	Canny(srcImage, edges, 50, 100);
	imshow("edges-1", edges);

	Canny(srcImage, edges, 80, 120);
	imshow("edges-2", edges);

	Canny(srcImage, edges, 100, 180);
	imshow("edges-3", edges);

	waitKey(0);
	return 0;
	



}