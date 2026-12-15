// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

void onChange(int pos, void *param)
{
	Mat *pMat = (Mat *)param;
	Mat srcImage = Mat(pMat[0]);
	Mat dstImage = Mat(pMat[1]);

	int x, y, s, r;
	int nThreshold = pos;
	for (y = 0; y<srcImage.rows; y++)
		for (x = 0; x < srcImage.cols; x++)
		{
			r = srcImage.at<uchar>(y, x);
			if (r > nThreshold)
				s = 255;
			else
				s = 0;
			dstImage.at<uchar>(y, x) = s;
		}
	imshow("image", dstImage);
}

int main()
{
	Mat image[2];
	image[0] = imread("lenna.jpg", IMREAD_GRAYSCALE);
	if (image[0].empty()) { return -1; }

	image[1].create(image[0].size(), CV_8U);
	imshow("image", image[0]);

	int pos = 128;
	onChange(pos, (void *)image);
	createTrackbar("threshold", "image", &pos, 255, onChange, (void *)image);

	waitKey();
	return 0;
	
}