// ex2.1.1.cpp: 콘솔 응용 프로그램의 진입점을 정의합니다.
//
#include "stdafx.h"
#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;



int main()
{
	double alpha = 1.0;
	int beta = 0;
	Mat image = imread("lenna.jpg"); //contrast.jpg 없음
	//추후 인터넷에서 다운로드한 "파일 이름. 확장자" 입력.
	//다운로드한 파일을 현재 편집중인 ex.1.1.cpp 파일과 같은 폴더로 복사
	Mat oimage = Mat::zeros(image.size(), image.type());
	cout << "알파값을 입력하시오: [1.0-3.0]:"; cin >> alpha;
	cout << "베타값을 입력하시오: [0-100]:"; cin >> beta;

	//[q방법1]
	for (int y = 0; y < image.rows; y++) {
		for (int x = 0; x < image.cols; x++) {
			for (int c = 0; c < 3; c++) {
				oimage.at<Vec3b>(y, x)[c] =
					saturate_cast<uchar>(alpha*(image.at<Vec3b>(y, x)[c]) + beta);
			}
		}

	}
	//[방법2]
	//image.convertTo(oimage, -1, alpha, beta);

	//[방법3]
	//oimage = image * alpha + beta;

	imshow("Original Image", image);
	imshow("New Image", oimage);
	imwrite("result.jpg", oimage);
	waitKey();
	return 0;

}