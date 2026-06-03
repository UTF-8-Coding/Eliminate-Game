#ifndef GAMEWINDOW_H
#define GAMEWINDOW_H
#pragma comment(lib,"winmm.lib")
#pragma comment(linker,"/NODEFAULTLIB:MSVCRT.lib")


#define WINDOW_WIDTH 800//窗口宽度
#define WINDOW_HEIGHT 600//窗口高度
#define WINDOW_TITLE "Eliminate Game"//窗口标题


#define RAYLIB_IMPLEMENTATION
#include <raylib.h>


class GameWindow
{
public:
	GameWindow();
	~GameWindow();
	void Init();
	void Render(Texture2D& img);
	void Update();
private:
	int m_windowWidth;//窗口宽度
	int m_windowHeight;//窗口高度
	const char* m_windowTitle;//窗口标题

	Texture2D img;
};


#endif //游戏窗口类
