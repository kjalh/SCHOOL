
// TestOpenCVDlg.h: 헤더 파일
//

#include "opencv.hpp"
using namespace cv;
using namespace std;

#pragma once


// CTestOpenCVDlg 대화 상자
class CTestOpenCVDlg : public CDialogEx
{
// 생성입니다.
public:
	CTestOpenCVDlg(CWnd* pParent = nullptr);	// 표준 생성자입니다.

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TESTOPENCV_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 지원입니다.


// 구현입니다.
protected:
	HICON m_hIcon;

	// 생성된 메시지 맵 함수
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:

	Mat m_inputMat;     //입력영상
	Mat m_outputMat;   //결과영상
	Mat m_imgGray;        //Gray 영상


	afx_msg void OnClickedButtonInvert();
	afx_msg void OnClickedButtonLoadInput();
	afx_msg void OnClickedButtonSaveResult();
	afx_msg void OnClickedButtonGrayInvert();
	afx_msg void OnClickedButtonThreshold();
	afx_msg void OnClickedButtonOtsu();
	afx_msg void OnClickedButtonBox();
	afx_msg void OnClickedButtonMedian();
	afx_msg void OnClickedButtonSobel();
	afx_msg void OnClickedButtonLaplacian();
	afx_msg void OnClickedButtonCanny();
	afx_msg void OnClickedButtonHarris();
	afx_msg void OnClickedButtonInter();
	afx_msg void OnClickedButtonAffine();
};
