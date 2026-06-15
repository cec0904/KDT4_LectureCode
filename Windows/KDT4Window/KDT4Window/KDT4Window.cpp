// KDT4Window.cpp : 애플리케이션에 대한 진입점을 정의합니다.
//

#include "framework.h"
#include "KDT4Window.h"

/*
    윈도우는 메시지 기반의 운영체제이다. 
    발생하는 이벤트(키보드 입력, 마우스클릭, 마우스 이동, 휠 클릭 굴리기등)를 메시지로 변환하여 해당 윈도우에 전달한다. 
    
    윈도우는 내부에 메시지 큐를 가지고 있습니다. 
    메시지 큐에 운영체제로 부터 전송받은 메시지가 저장되고, 이 메시지를 가져와서 메시지에 맞는 잡업을 수행해주는 방식으로 동작한다. 
*/

#define MAX_LOADSTRING 100

// 전역 변수:
HINSTANCE hInst;                                // 현재 인스턴스입니다.


WCHAR szTitle[MAX_LOADSTRING];                  // 제목 표시줄 텍스트입니다.
WCHAR szWindowClass[MAX_LOADSTRING];            // 기본 창 클래스 이름입니다.

bool gLoop = true;

// 이 코드 모듈에 포함된 함수의 선언을 전달합니다:
ATOM                MyRegisterClass(HINSTANCE hInstance);
BOOL                InitInstance(HINSTANCE, int);
LRESULT CALLBACK    WndProc(HWND, UINT, WPARAM, LPARAM);
INT_PTR CALLBACK    About(HWND, UINT, WPARAM, LPARAM);

/*
    H가 붙어있으면 핸들이라고 부른다. 
    핸들은 포인터와 비슷한 개념이다.
    HINSTANCE 는 프로그램의 아이디 이다. 

*/

int APIENTRY wWinMain(_In_ HINSTANCE hInstance,
                     _In_opt_ HINSTANCE hPrevInstance,
                     _In_ LPWSTR    lpCmdLine,
                     _In_ int       nCmdShow)
{
    UNREFERENCED_PARAMETER(hPrevInstance);
    UNREFERENCED_PARAMETER(lpCmdLine);

    // TODO: 여기에 코드를 입력합니다.

    // 전역 문자열을 초기화합니다.
    LoadStringW(hInstance, IDS_APP_TITLE, szTitle, MAX_LOADSTRING);
    LoadStringW(hInstance, IDC_KDT4WINDOW, szWindowClass, MAX_LOADSTRING);

    //윈도우 클래스 등록 
    MyRegisterClass(hInstance);

    // 애플리케이션 초기화를 수행합니다:
    if (!InitInstance (hInstance, nCmdShow))    //지정한 윈도우 클래스를 이용해 윈도우를 만들어주고 화면에 출력해준다. 
    {
        return FALSE;
    }
    ////////////// 윈도우에서 창이 화면에 출력된다. ///////////////////////

    //!!!! 무시해도 된다. 볼 필요 없다.
    HACCEL hAccelTable = LoadAccelerators(hInstance, MAKEINTRESOURCE(IDC_KDT4WINDOW));


    ///!!!!!!!!!!!!!!!!
    // 여기가 가장 중요하다 
    MSG msg;    // 운영체제가 만들어 주는 메세지를 전달 받기 위한 구조체 

    // 기본 메시지 루프입니다:
    // GetMessage : 윈도우 메시지 큐의 메시지를 얻어오는 함수이다. 
    // 이 함수는 메시지 큐가 비어있다면 메시지가 들어올때까지 대기하고 있다가 메시지가 들어오면 가져온다. 
    // 메시지가 들어올때까지 함수 내부에서 무한정 대기하고 있다. 
    // 메시지가 없는 시간을 "윈도우 데드타임"이라고 한다. 엄청 길다. 
    // 윈도우 데드타임을 이용해서 게임을 만든다.
    //while (GetMessage(&msg, nullptr, 0, 0))
    
    // PeekMessage : 메시지큐의 메시지를 얻어오는 함수이다. 
    // 이 함수는 메시지큐가 비어있을 경우 바로 빠져나오면서 0을 반환한다. 
    // 메시지큐에 메시지가 있다면 해당 메시지를 가져온다. 
    while (gLoop)
    {
        if (PeekMessage(&msg, nullptr, 0, 0, PM_REMOVE))
        {
            // 무시는 해도 되는 친구들 
            if (!TranslateAccelerator(msg.hwnd, hAccelTable, &msg))
            {
                //메시지를 처리하는 함수 
                // 키보드 입력 메시지가 발생할 경우 동작한다. 
                // WM_KEYDOWN, WM_KEYUP 등 메시지가 발생하면 호출된다. 
                TranslateMessage(&msg);
                // WndProc 함수로 메시지를 전달해주는 함수다.
                DispatchMessage(&msg);
            }
        }
        else
        {
            // 윈도우 데드타임
            // 여기서 부터 게임을 만들수 있게 된다. 
            
        }
    }







    return (int) msg.wParam;
}

//
//  함수: MyRegisterClass()
//
//  용도: 창 클래스를 등록합니다.
//
ATOM MyRegisterClass(HINSTANCE hInstance)
{
    // 윈도우 클래스 구조체 
    // 윈도우의 속성들을 지정하는 구조체이다. 
    WNDCLASSEXW wcex;

    //윈도우 클래스 구조체의 크기를 나타낸다. 반드시 지정되어야 한다. 
    wcex.cbSize = sizeof(WNDCLASSEX);

    //https://learn.microsoft.com/ko-kr/windows/win32/winmsg/window-class-styles
    //윈도우 클래스의 스타일을 지정한다. 
    // CS_HREDRAW : 윈도우의 가로 크기가 변경되었을 때, 전체 윈도우를 다시 그린다.
    // CS_VREDRAW : 윈도우의 세로 크기가 변경되었을 때, 전체 윈도우를 다시 그린다. 
    wcex.style          = CS_HREDRAW | CS_VREDRAW;


    // 메시지를 처리하는 함수의 포인터 이다. 
    // 메시지큐에서 얻어온 메시지를 인자로 넣어서 호출해줄 함수를 주소를 넘겨준다. 
    wcex.lpfnWndProc    = WndProc;

    //필요없는애다. 그래서 0들어가는거다. 
    // 윈도우 클래스에 대한 추가 메모리를 지정한다. 
    wcex.cbClsExtra     = 0;
    // 윈도우 인스턴스에 대한 추가 메모리를 지정한다. 
    wcex.cbWndExtra     = 0;

    //운영체제에서 부여해준 HINSTANCE를 지정해준다. 
    wcex.hInstance      = hInstance;

    //실행파일 아이콘을 지정한다. 
    //바탕화면 아이콘 
    //리소스 뷰 : 보기 -> 다른창 -> 리소스 뷰
    wcex.hIcon          = LoadIcon(hInstance, MAKEINTRESOURCE(IDI_KDT4WINDOW));

    // 커서모양 
    wcex.hCursor        = LoadCursor(nullptr, IDC_ARROW);

    // 클라이언트 영역의 색상을 지정해준다. 
    wcex.hbrBackground  = (HBRUSH)(COLOR_WINDOW+1);

    //윈도우 메뉴를 지정해준다. 
    //wcex.lpszMenuName   = MAKEINTRESOURCEW(IDC_KDT4WINDOW);
    wcex.lpszMenuName   = 0;    //0을 넣으면 메뉴가 없는 윈도우가 된다. 

    // 윈도우 클래스의 이름을 지정한다. 
    wcex.lpszClassName  = szWindowClass;

    // 타이틀바 왼쪽의 아이콘을 의미한다. 
    wcex.hIconSm        = LoadIcon(wcex.hInstance, MAKEINTRESOURCE(IDI_SMALL));

    // 위에서 설장한 윈도우 클래스를 등록한다. 
    return RegisterClassExW(&wcex);
}

//
//   함수: InitInstance(HINSTANCE, int)
//
//   용도: 인스턴스 핸들을 저장하고 주 창을 만듭니다.
//
//   주석:
//
//        이 함수를 통해 인스턴스 핸들을 전역 변수에 저장하고
//        주 프로그램 창을 만든 다음 표시합니다.
//
BOOL InitInstance(HINSTANCE hInstance, int nCmdShow)
{
   hInst = hInstance; // 인스턴스 핸들을 전역 변수에 저장합니다.

   //CreateWindowW : 윈도우 창을 생성해주는 함수이다. 
   //WinAPI에서 함수명 뒤에 W가 붙으면 유니코드, A가 붙으면 멀티바이트이다. 
   //API? : 어플리케이션 프로그래밍 인터페이스 Application Programming Interface 의 약자이다. 
   // 1번 인자 : 윈도우 클래스 이름을 지정해준다. 
   // 2번 인자 : 윈도우 타이틀바에 출력할 이름을 지정한다. 
   // 3번 인자 : 윈도우 창의 모양을 결정한다. 
   // 4번 인자 : 화면에서 윈도우창의 x좌표를 지정한다. 
   // 5번 인자 : 화면에서 윈도우창의 y좌표를 지정한다. 
   // 6번 인자 : 윈도우 창의 가로 크기 
   // 7번 인자 : 윈도우 창의 세로 크기 
   // 8번 인자 : 부모 윈도우 핸들을 지정한다. 최상위 윈도우면 nullptr을 넣어준다. 
   // 9번 인자 : 메뉴 핸들을 지정한다. 메뉴가 없으면 nullptr 을 넣어준다.
   // 10번 인자 : 윈도우를 생성한 프로그램의 인스턴스 핸들을 지정한다. 
   // 11번 인자 : 창 생성 데이터를 지정해준다. WM_CREATE 메시지의 lParam에 전달된다. 
   // 이 메시지가 발생하면 wndProc 함수의 lParam에 전달된다. 거의 사용 안함
   
   // 잘못된 생성일 경우 0을 반환한다. 
   HWND hWnd = CreateWindowW(szWindowClass, szTitle, WS_OVERLAPPEDWINDOW,
      -1700, 100, 500, 500, nullptr, nullptr, hInstance, nullptr);

   if (!hWnd)
   {
      return FALSE;
   }
   //여기까지가 창을 만들기 위하 한것들.

   //위에서 윈도우 창을 만들었다면 이제 ShowWindow 함수를 이용해서 창을 보여줄지 숨길지 결정한다. 
   //ShowWindow(hWnd, nCmdShow);
   ShowWindow(hWnd, SW_SHOW);
   //ShowWindow(hWnd, SW_MAXIMIZE);
   // 클라이언트 영역을 강제로 다시 그리게 요청해주는 함수이다. 
   // 처음 생성시나 특정상황에 창을 다시 그려야 할때 호출 된다. 
   UpdateWindow(hWnd);

   return TRUE;
}

//
//  함수: WndProc(HWND, UINT, WPARAM, LPARAM)
//
//  용도: 주 창의 메시지를 처리합니다.
//
//  WM_COMMAND  - 애플리케이션 메뉴를 처리합니다.
//  WM_PAINT    - 주 창을 그립니다.
//  WM_DESTROY  - 종료 메시지를 게시하고 반환합니다.
//
//
LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam)
{
    switch (message)
    {
    case WM_COMMAND:
        {
            int wmId = LOWORD(wParam);
            // 메뉴 선택을 구문 분석합니다:
            switch (wmId)
            {
            case IDM_ABOUT:
                DialogBox(hInst, MAKEINTRESOURCE(IDD_ABOUTBOX), hWnd, About);
                break;
            case IDM_EXIT:
                DestroyWindow(hWnd);
                break;
            default:
                return DefWindowProc(hWnd, message, wParam, lParam);
            }
        }
        break;
    case WM_PAINT:
        {
            PAINTSTRUCT ps;
            //hdc 화면에 그릴때 필요한 녀석 
            // hinstance, hwnd, hdc 이런게 있구나 
            // 함수에서 원하는 핸들을 넣어주면 된다. 
            // hdc를 이용해서 화면에 무언가 그릴수 있게 된다. 
            HDC hdc = BeginPaint(hWnd, &ps);    
            // TODO: 여기에 hdc를 사용하는 그리기 코드를 추가합니다...
            // 위가 Y- 아래가 Y +

            //텍스트 출력 
            TextOut(hdc, 10, 10, L"Output", 6);
            TextOut(hdc, 100, 100, TEXT("Output"), 6);

            //사각형 그리기 
            Rectangle(hdc, 100, 200, 200, 300);
            Ellipse(hdc, 100, 200, 200, 300);

            //선 그리기
            //선 시작점 
            MoveToEx(hdc, 200, 100, nullptr);   //선의 시작점 
            LineTo(hdc, 300, 200);
            LineTo(hdc, 400, 100);

            MoveToEx(hdc, 300, 300, nullptr);
            LineTo(hdc, 400, 300);

            EndPaint(hWnd, &ps);
        }
        break;
    case WM_DESTROY:
        gLoop = false;  // 윈도우를 종료하게되면 루프를 종료 해준다. 
        PostQuitMessage(0);
        break;
    default:
        return DefWindowProc(hWnd, message, wParam, lParam);
    }
    return 0;
}

// 정보 대화 상자의 메시지 처리기입니다.
INT_PTR CALLBACK About(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam)
{
    UNREFERENCED_PARAMETER(lParam);
    switch (message)
    {
    case WM_INITDIALOG:
        return (INT_PTR)TRUE;

    case WM_COMMAND:
        if (LOWORD(wParam) == IDOK || LOWORD(wParam) == IDCANCEL)
        {
            EndDialog(hDlg, LOWORD(wParam));
            return (INT_PTR)TRUE;
        }
        break;
    }
    return (INT_PTR)FALSE;
}
