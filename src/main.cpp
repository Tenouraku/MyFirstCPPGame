#include <iostream>
#include <raylib.h>

int main()
{
	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
	InitWindow(800, 450, "window name");

	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(RAYWHITE);

		DrawRectangle(75, 75, 100, 100, { 0,255,0,175 });
		DrawRectangle(50, 50, 100, 100, { 255,0,0,175 });

		DrawText("Let's check that this worked!!", 190, 200, 20, {255,0,255,255});

		EndDrawing();
	}

	CloseWindow();

	return 0;

}