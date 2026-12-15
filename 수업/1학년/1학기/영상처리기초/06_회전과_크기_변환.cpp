// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;


int main()
{
	Mat srcImage = imread("lenna.jpg", IMREAD_GRAYSCALE);

	Point2f center(200.0f, 200.0f);
	double angle = 45.0;
	double scale = 0.5;
	Mat rotMat = getRotationMatrix2D(center, angle, scale);

	Mat dstImage;
	int flags = INTER_LINEAR;
	warpAffine(srcImage, dstImage, rotMat, Size(), flags);

	imshow("dstImage", dstImage);

	Mat dstImage2;
	resize(srcImage, dstImage2, Size(), 0.5, 0.5, INTER_LINEAR);
	cout << "dstImage2.size()=" << dstImage2.size() << endl;
	imshow("dstImage2", dstImage2);
	
	waitKey();
}