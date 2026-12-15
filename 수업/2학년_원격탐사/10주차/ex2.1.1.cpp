// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;



int main()
{
	Mat i_imgR = imread("B4_IMAGE.tif", IMREAD_GRAYSCALE);
	Mat i_imgN = imread("B5_IMAGE.tif", IMREAD_GRAYSCALE);

	Mat i_imgNDVI(i_imgR.rows, i_imgR.cols, CV_32FC1);
	Mat i_imdNDVI_8BIT(i_imgR.rows, i_imgR.cols, CV_8UC1);
	
	int x, y;
	float R_band, NIR_band, NDVI;

	for (y = 0; y < i_imgR.rows; y++)
	{
		for (x = 0; x < i_imgR.cols; x++)
		{
			R_band = (float)i_imgR.at<unsigned char>(y, x);
			NIR_band = (float)i_imgN.at<unsigned char>(y, x);
			NDVI = (NIR_band - R_band) / (NIR_band + R_band);
			i_imgNDVI.at<float>(y, x) = NDVI;
		}
	}
	float min, max;
	min = 10000000; max = -10000000;

	for (y = 0; y < i_imgR.rows; y++)
	{
		for (x = 0; x < i_imgR.cols; x++)
		{
			if (min > i_imgNDVI.at<float>(y, x)) { min = i_imgNDVI.at<float>(y, x); }
			if (max < i_imgNDVI.at<float>(y, x)) { max = i_imgNDVI.at<float>(y, x); }
		}
	}
	float a;
	for (y = 0; y < i_imgR.rows; y++)
	{
		for (x = 0; x < i_imgR.cols; x++)
		{
			a = (i_imgNDVI.at<float>(y, x) - min) / (float)(max - min) * 255;
			i_imdNDVI_8BIT.at<unsigned char>(y, x) = (unsigned char)a;
		}
	}
	imwrite("L8_NDVI.tif", i_imdNDVI_8BIT);
	imshow("B4_IMAGE", i_imgR);
	imshow("B5_IMAGE", i_imgN);
	imshow("NDVI", i_imdNDVI_8BIT);
	waitKey(0);


}