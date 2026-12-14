
// TestOpenCVDlg.cpp: 구현 파일
//

#include "pch.h"
#include "framework.h"
#include "TestOpenCV.h"
#include "TestOpenCVDlg.h"
#include "afxdialogex.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// 응용 프로그램 정보에 사용되는 CAboutDlg 대화 상자입니다.

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV 지원입니다.

// 구현입니다.
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CTestOpenCVDlg 대화 상자



CTestOpenCVDlg::CTestOpenCVDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_TESTOPENCV_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTestOpenCVDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CTestOpenCVDlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON_INVERT, &CTestOpenCVDlg::OnClickedButtonInvert)
	ON_BN_CLICKED(IDC_BUTTON_LOAD_INPUT, &CTestOpenCVDlg::OnClickedButtonLoadInput)
	ON_BN_CLICKED(IDC_BUTTON_SAVE_RESULT, &CTestOpenCVDlg::OnClickedButtonSaveResult)
	ON_BN_CLICKED(IDC_BUTTON_GRAY_INVERT, &CTestOpenCVDlg::OnClickedButtonGrayInvert)
	ON_BN_CLICKED(IDC_BUTTON_THRESHOLD, &CTestOpenCVDlg::OnClickedButtonThreshold)
	ON_BN_CLICKED(IDC_BUTTON_OTSU, &CTestOpenCVDlg::OnClickedButtonOtsu)
	ON_BN_CLICKED(IDC_BUTTON_BOX, &CTestOpenCVDlg::OnClickedButtonBox)
	ON_BN_CLICKED(IDC_BUTTON_MEDIAN, &CTestOpenCVDlg::OnClickedButtonMedian)
	ON_BN_CLICKED(IDC_BUTTON_SOBEL, &CTestOpenCVDlg::OnClickedButtonSobel)
	ON_BN_CLICKED(IDC_BUTTON_LAPLACIAN, &CTestOpenCVDlg::OnClickedButtonLaplacian)
	ON_BN_CLICKED(IDC_BUTTON_CANNY, &CTestOpenCVDlg::OnClickedButtonCanny)
	ON_BN_CLICKED(IDC_BUTTON_HARRIS, &CTestOpenCVDlg::OnClickedButtonHarris)
	ON_BN_CLICKED(IDC_BUTTON_INTER, &CTestOpenCVDlg::OnClickedButtonInter)
	ON_BN_CLICKED(IDC_BUTTON_AFFINE, &CTestOpenCVDlg::OnClickedButtonAffine)
END_MESSAGE_MAP()


// CTestOpenCVDlg 메시지 처리기

BOOL CTestOpenCVDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();

	// 시스템 메뉴에 "정보..." 메뉴 항목을 추가합니다.

	// IDM_ABOUTBOX는 시스템 명령 범위에 있어야 합니다.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// 이 대화 상자의 아이콘을 설정합니다.  응용 프로그램의 주 창이 대화 상자가 아닐 경우에는
	//  프레임워크가 이 작업을 자동으로 수행합니다.
	SetIcon(m_hIcon, TRUE);			// 큰 아이콘을 설정합니다.
	SetIcon(m_hIcon, FALSE);		// 작은 아이콘을 설정합니다.

	// TODO: 여기에 추가 초기화 작업을 추가합니다.

	return TRUE;  // 포커스를 컨트롤에 설정하지 않으면 TRUE를 반환합니다.
}

void CTestOpenCVDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID, lParam);
	}
}

// 대화 상자에 최소화 단추를 추가할 경우 아이콘을 그리려면
//  아래 코드가 필요합니다.  문서/뷰 모델을 사용하는 MFC 응용 프로그램의 경우에는
//  프레임워크에서 이 작업을 자동으로 수행합니다.

void CTestOpenCVDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // 그리기를 위한 디바이스 컨텍스트입니다.

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// 클라이언트 사각형에서 아이콘을 가운데에 맞춥니다.
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// 아이콘을 그립니다.
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// 사용자가 최소화된 창을 끄는 동안에 커서가 표시되도록 시스템에서
//  이 함수를 호출합니다.
HCURSOR CTestOpenCVDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}



void CTestOpenCVDlg::OnClickedButtonInvert()
{
	if (m_outputMat.channels() != 3)
		m_outputMat.create(m_inputMat.size(), CV_8UC3);

	for (int r = 0; r < m_inputMat.rows; r++)
	{
		for (int c = 0; c < m_inputMat.cols; c++)
		{
			m_outputMat.at<Vec3b>(r, c)[0] = 255 - m_inputMat.at<Vec3b>(r, c)[0];
			m_outputMat.at<Vec3b>(r, c)[1] = 255 - m_inputMat.at<Vec3b>(r, c)[1];
			m_outputMat.at<Vec3b>(r, c)[2] = 255 - m_inputMat.at<Vec3b>(r, c)[2];
		}
	}
	imshow("Output image", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonLoadInput()
{
	char szFilter[] = "Image File (*.TIF;*.JPG;*.PNG;*BMP) | *.TIF;*.JPG;*.PNG;*BMP | All Files(*.*)|*.*||";

	CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY, szFilter);
	if (IDOK == dlg.DoModal()) // 대화 상자 열기
	{
		m_inputMat = imread(dlg.GetPathName().GetBuffer());
		if (m_inputMat.channels() == 1)
		{
			m_imgGray = m_inputMat;
			cvtColor(m_imgGray, m_inputMat, COLOR_GRAY2BGR);   //CV_GRAY2RGB
		}
		else if (m_inputMat.channels() == 3)
		{
			cvtColor(m_inputMat, m_imgGray, COLOR_BGR2GRAY); //CV_BGR2GRAY
		}
		else {
			AfxMessageBox("잘못된 입력 영상 입니다."); 	return;
		}
		imshow("입력 영상", m_inputMat);
	}
}


void CTestOpenCVDlg::OnClickedButtonSaveResult()
{
	char szFilter[] = "Image File (*.TIF;*.JPG;*.PNG;*BMP) | *.TIF;*.JPG;*.PNG;*BMP | All Files(*.*)|*.*||";

	CFileDialog dlg(FALSE, NULL, NULL, OFN_OVERWRITEPROMPT, szFilter);
	if (IDOK == dlg.DoModal()) // 대화 상자 열기
	{
		imwrite(dlg.GetPathName().GetBuffer(), m_outputMat);
	}
}


void CTestOpenCVDlg::OnClickedButtonGrayInvert()
{
	Mat_<uchar>image(m_imgGray);
	m_outputMat.create(m_imgGray.size(), CV_8UC1);

	for (int y = 0; y < image.rows; y++)
		for (int x = 0; x < image.cols; x++)
		{
			uchar r = image(y, x);
			m_outputMat.at<unsigned char>(y, x) = 255 - r;
		}
	imshow("결과 영상", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonThreshold()
{
	m_outputMat.create(m_imgGray.size(), CV_8UC1);
	double th1 = threshold(m_imgGray, m_outputMat, 100, 255, THRESH_BINARY);
	imshow("결과 영상", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonOtsu()
{
	m_outputMat.create(m_imgGray.size(), CV_8UC1);
	double th1 = threshold(m_imgGray, m_outputMat, 100, 255, THRESH_BINARY+THRESH_OTSU);
	imshow("결과 영상", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonBox()
{
	Mat_<uchar>srcImage(m_imgGray);
	m_outputMat.create(m_imgGray.size(), CV_8UC1);

	int border = 1;  // 3X3
	Size ksize(border * 2 + 1, border * 2 + 1);

	Mat dstImage1;
	boxFilter(srcImage, m_outputMat, -1, ksize);
	imshow("결과 영상", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonMedian()
{
	Mat_<uchar>srcImage(m_imgGray);
	m_outputMat.create(m_imgGray.size(), CV_8UC1);

	int ksize = 5;
	Mat dstImage1;
	medianBlur(srcImage, m_outputMat, ksize);
	imshow("결과 영상", m_outputMat);
}


void CTestOpenCVDlg::OnClickedButtonSobel()
{
	Mat src;
	Mat grad;
	int scale = 1;
	int delta = 0;
	src = imread("lena.jpg", IMREAD_GRAYSCALE);

	Mat grad_x, grad_y;
	Mat abs_grad_x, abs_grad_y;

	Sobel(src, grad_x, CV_16S, 1, 0, 3, scale, delta, BORDER_DEFAULT);
	Sobel(src, grad_y, CV_16S, 0, 1, 3, scale, delta, BORDER_DEFAULT);

	convertScaleAbs(grad_x, abs_grad_x);
	convertScaleAbs(grad_y, abs_grad_y);
	addWeighted(abs_grad_x, 0.5, abs_grad_y, 0.5, 0, grad);
	imshow("Image", src);
	imshow("Sobel", grad);
	waitKey(0);
}


/*
void CTestOpenCVDlg::OnClickedButtonLaplacian()
{
	Mat image[2];
	image[0] = imread("lena.jpg", IMREAD_GRAYSCALE);
	image[1].create(image[0].size(), CV_8U);

	int const max_lowThreshold = 100;
	int lowThreshold = 0;

	namedWindow("Canny", WINDOW_AUTOSIZE);

	CannyThreshold(lowThreshold, (void *)image);

	createTrackbar("Min Threshold:", "Canny", &lowThreshold, max_lowThreshold, CannyThreshold, (void*)image);

	waitKey(0);
}

*/


void CTestOpenCVDlg::OnClickedButtonLaplacian()
{
	
	Mat src, src_gray, dst;
	int kernel_size = 3;
	int scale = 1;
	int delta = 0;
	int ddepth = CV_16S;
	src = imread("lena.jpg", IMREAD_GRAYSCALE);

	GaussianBlur(src, src, Size(3, 3), 0, 0, BORDER_DEFAULT);
	Mat abs_dst;
	Laplacian(src, dst, ddepth, kernel_size, scale, delta, BORDER_DEFAULT);
	convertScaleAbs(dst, abs_dst);

	imshow("Image", src);
	imshow("Laplacian", abs_dst);
	waitKey(0);
	
}



static void CannyThreshold(int lowThreshold, void *param)
{
	Mat *pMat = (Mat *)param;
	Mat src = Mat(pMat[0]);
	Mat dst = Mat(pMat[1]);

	Mat detected_edges;
	int ratio = 3;
	int kernel_size = 3;

	blur(src, detected_edges, Size(3, 3));
	Canny(detected_edges, detected_edges, lowThreshold, lowThreshold*ratio, kernel_size);
	dst = Scalar::all(0);
	src.copyTo(dst, detected_edges);
	imshow("Image", src);
	imshow("Canny", dst);
}

void CTestOpenCVDlg::OnClickedButtonCanny()
{
	Mat image[2];
	image[0] = imread("lena.jpg", IMREAD_GRAYSCALE);
	image[1].create(image[0].size(), CV_8U);

	int const max_lowThreshold = 100;
	int lowThreshold = 0;

	namedWindow("Canny", WINDOW_AUTOSIZE);
	CannyThreshold(lowThreshold, (void *)image);
	createTrackbar("Min Threshold:", "Canny", &lowThreshold, max_lowThreshold, CannyThreshold, (void*)image);
	waitKey(0);
}


void CTestOpenCVDlg::OnClickedButtonHarris()
{
	Mat src, gray;
	int thresh = 150;
	int blockSize = 2;
	int apertureSize = 3;
	double k = 0.04;

	src = imread("CornerTest.jpg", 1);
	cvtColor(src, gray, COLOR_BGR2GRAY);
	imshow("src", src);

	Mat dst, dst_norm, dst_norm_scaled;
	dst = Mat::zeros(src.size(), CV_32FC1);

	cornerHarris(gray, dst, blockSize, apertureSize, k);

	normalize(dst, dst_norm, 0, 255, NORM_MINMAX, CV_32FC1, Mat());
	convertScaleAbs(dst_norm, dst_norm_scaled);

	for (int j = 0; j < dst_norm.rows; j++) {
		for (int i = 0; i < dst_norm.cols; i++) {
			if ((int)dst_norm.at<float>(j, i) > thresh) {
				circle(src, Point(i, j), 5, Scalar(0, 0, 255), 2, 8, 0);
			}
		}
	}

	imshow("corners_window", src);
	waitKey(0);
}

void scaling_nearest(Mat  img, Mat& dst, Size size)		// 최근접 이웃 보간 
{
	dst = Mat(size, CV_8U, Scalar(0));
	double ratioY = (double)size.height / img.rows;
	double ratioX = (double)size.width / img.cols;
	for (int i = 0; i < dst.rows; i++) {			// 목적영상 순회 – 역방향 사상
		for (int j = 0; j < dst.cols; j++)
		{
			int x = (int)cvRound(j / ratioY);
			int y = (int)cvRound(i / ratioY);
			dst.at<uchar>(i, j) = img.at<uchar>(y, x);
		}
	}
}

uchar bilinear_value(Mat img, double x, double y)	// 단일 화소 양선형 보간
{
	if (x >= img.cols - 1)  x--;
	if (y >= img.rows - 1)  y--;
	// 4개 화소 가져옴
	Point pt((int)x, (int)y);
	int A = img.at<uchar>(pt);				// 왼쪽상단 화소
	int B = img.at<uchar>(pt + Point(0, 1));		// 왼쪽하단 화소
	int C = img.at<uchar>(pt + Point(1, 0));		// 오른쪽상단 화소
	int D = img.at<uchar>(pt + Point(1, 1));		// 오른쪽하단 화소

	double alpha = y - pt.y;
	double beta = x - pt.x;
	int M1 = A + (int)cvRound(alpha * (B - A));		// 1차 보간
	int M2 = C + (int)cvRound(alpha * (D - C));
	int P = M1 + (int)cvRound(beta * (M2 - M1));		// 2차 보간
	return  saturate_cast<uchar>(P);
}

void scaling_bilinear(Mat  img, Mat& dst, Size size)	// 크기변경 – 양선형 보간
{
	dst = Mat(size, img.type(), Scalar(0));
	double ratio_Y = (double)size.height / img.rows;
	double ratio_X = (double)size.width / img.cols;

	for (int i = 0; i < dst.rows; i++) {		// 목적영상 순회 – 역방향 사상
		for (int j = 0; j < dst.cols; j++) {
			double y = i / ratio_Y;
			double x = j / ratio_X;
			dst.at<uchar>(i, j) = bilinear_value(img, x, y); // 화소 양선형 보간
		}
	}
}

void CTestOpenCVDlg::OnClickedButtonInter()
{
	Mat image = imread("lena.jpg", 0);		// 명암도 영상 로드
	CV_Assert(image.data);

	Mat dst1, dst2, dst3, dst4;
	scaling_bilinear(image, dst1, Size(800, 800));	// 크기변경 – 양선형 보간
	scaling_nearest(image, dst2, Size(800, 800));		// 크기변경 – 최근접 보간
	resize(image, dst3, Size(800, 800), 0, 0, INTER_LINEAR); // OpenCV 함수 적용
	resize(image, dst4, Size(800, 800), 0, 0, INTER_NEAREST);

	imshow("image", image);
	imshow("dst1-양선형", dst1), imshow("dst2-최근접이웃", dst2);
	imshow("OpenCV-양선형", dst3), imshow("OpenCV-최근접이웃", dst4);
	waitKey();
}



void CTestOpenCVDlg::OnClickedButtonAffine()
{
	Mat srcImage = imread("lena.jpg", IMREAD_GRAYSCALE);

	Point2f center(256.0f, 256.0f);
	double angle = 45.0;
	double scale = 1.0;
	Mat rotMat = getRotationMatrix2D(center, angle, scale);

	Mat dstImage;
	int flags = INTER_LINEAR;
	warpAffine(srcImage, dstImage, rotMat, Size(), flags);

	imshow("dstImage", dstImage);

	Size dsize(800, 800);
	rotMat.at<double>(0, 2) += 150;
	rotMat.at<double>(1, 2) += 150;
	warpAffine(srcImage, dstImage, rotMat, dsize, flags);

	imshow("dstImage2", dstImage);
	
	angle = 60.0;
	scale = 0.5;
	rotMat = getRotationMatrix2D(center, angle, scale);
	warpAffine(srcImage, dstImage, rotMat, Size(), flags);
	imshow("dstTmage3", dstImage);
	waitKey();
}
