// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;


int main()
{
	Mat src = imread("railroad.jpg");

	Point2f inputp[4];

	inputp[0] = Point2f(233, 202);
	inputp[1] = Point2f(470, 202);
	inputp[2] = Point2f(27, 484);
	inputp[3] = Point2f(655, 484);

	Point2f outputp[4];
	outputp[0] = Point2f(0, 0);
	outputp[1] = Point2f(src.cols, 0);
	outputp[2] = Point2f(0, src.rows);
	outputp[3] = Point2f(src.cols, src.rows);

	Mat h = getPerspectiveTransform(inputp, outputp);

	Mat out;

	warpPerspective(src, out, h, src.size());

	imshow("Source Image", src);
	imshow("Warped Source Image", out);

	waitKey(0);
}