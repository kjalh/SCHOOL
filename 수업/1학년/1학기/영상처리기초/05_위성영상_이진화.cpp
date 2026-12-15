// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;


int main()
{
	Mat i_img = imread("landsat.tif", IMREAD_GRAYSCALE);
	Mat o_img(i_img.rows, i_img.cols, CV_8UC1);
	
	int x, y;
	int intensity;
	int TH = 50;
	for (y = 0; y < i_img.rows;y++)
	{
		for (x = 0; x < i_img.cols; x++)
		{
			intensity = i_img.at<unsigned char>(y, x);
			if (intensity < TH)
			{
				o_img.at<unsigned char>(y, x) = 0;
			}
			else
			{
				o_img.at<unsigned char>(y, x) = 255;
			}
		}

	}

	Mat i_img_color = imread("landsat.tif", IMREAD_COLOR);
	imshow("i_img_color", i_img_color);

	imshow("o_img", o_img);
	waitKey(0);
}