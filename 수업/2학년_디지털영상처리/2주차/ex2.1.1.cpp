// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;



int main()
{
	// 아래에 코드 작성
	Mat src = imread("lenna.jpg", IMREAD_COLOR);
	if (src.empty()) { cout << "영상을 읽을 수 없음" << endl; }

	imshow("src", src);

	Mat gray, edge, output;
	cvtColor(src, gray, COLOR_BGR2GRAY);
	
	imshow("gray", gray);
	imwrite("d:/gray.jpg", gray);
	waitKey(0);
	return 0;

}