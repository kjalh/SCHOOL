
// TestOpenCVDlg.h: 헤더 파일
//

// [실습] 아래에 헤더와 namespace 포함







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

	// [실습] 아래에 입력 영상, 결과 영상, Gray 영상 선언




	afx_msg void OnClickedButtonInvert();
	afx_msg void OnClickedButtonLoadInput();
	afx_msg void OnClickedButtonSaveResult();
};
