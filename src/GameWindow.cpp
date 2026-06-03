#include "GameWindow.h"

#define CELL_SIZE 60
#define WINDOW_MAX_WIDTH_CELL WINDOW_WIDTH/CELL_SIZE
#define WINDOW_MAX_HEIGHT_CELL WINDOW_HEIGHT/CELL_SIZE

//找方块的图片，放在到img文件夹，成功渲染出图片，然后在render函数里渲染出棋盘

GameWindow::GameWindow():m_windowWidth(WINDOW_WIDTH), m_windowHeight(WINDOW_HEIGHT), m_windowTitle(WINDOW_TITLE),img()
{
	InitWindow(m_windowWidth, m_windowHeight, m_windowTitle);
}

GameWindow::~GameWindow()
{
	UnloadTexture(img);
	CloseWindow();
}

void GameWindow::Init()
{
	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(RAYWHITE);

		DrawTexture(img,x,y,WHITE);//渲染图片，注意img是加载的图片
		Render(img);


		EndDrawing();
	}
}

void GameWindow::Render(Texture2D& img)
{
	img = LoadTexture("");//放置图片路径，加载图片


	//渲染棋盘
	for (int i = 0; i < WINDOW_MAX_WIDTH_CELL; i++)
	{
		for (int j = 0; j < WINDOW_MAX_HEIGHT_CELL; j++)
		{
			Rectangle src = { 0, 0, CELL_SIZE, CELL_SIZE };
			Vector2 pos = { 50 + i * CELL_SIZE, 50 + j * CELL_SIZE };
			DrawTextureRec(img, src, pos, WHITE);
		}
	}
}

void GameWindow::Update()
{
	


}
