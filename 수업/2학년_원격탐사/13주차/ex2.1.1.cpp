// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

void floodFillPostprocess(Mat& imag, const Scalar& colorDiff);

int main()
{
	Mat srcImage = imread("97P.tif");
	if (srcImage.empty()) return -1;
	imshow("srcImage", srcImage);

	int maxLevel = 2;
	double sp = 10;
	double sr = 10;

	Mat dstImage;
	pyrMeanShiftFiltering(srcImage, dstImage, sp, sr, maxLevel);
	imwrite("MeanShift.tif", dstImage);
	imshow("MeanShift", dstImage);
	floodFillPostprocess(dstImage, Scalar::all(2));
	imwrite("MeanShift_floodFill.tif", dstImage);
	imshow("MeanShift_floodFill", dstImage);
	waitKey();
	return 0;
}

void floodFillPostprocess(Mat& img, const Scalar& colorDiff = Scalar::all(1))
{
	RNG rng = theRNG();
	Mat mask(img.rows + 2, img.cols + 2, CV_8U, Scalar::all(0));
	for (int y = 0; y < img.rows; y++)
		for (int x = 0; x < img.cols; x++)
		{
			if (mask.at<uchar>(y + 1, x + 1) == 0)
			{
				Scalar newVal(rng(256), rng(256), rng(256));
				floodFill(img, mask, Point(x, y), newVal, 0, colorDiff, colorDiff);
			}
		}
}