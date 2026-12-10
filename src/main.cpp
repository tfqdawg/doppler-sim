#include <raylib.h>

constexpr Color BG { 28, 27, 25, 255 };
constexpr Color CORAL { 224, 128, 96, 255 };
constexpr int WIDTH = 900;
constexpr int HEIGHT = 600;
constexpr int MAX_WAVES = 50;
constexpr int WAVE_SPEED = 50;
constexpr float OBJ_SPEED = 0.6f;
constexpr int WAVE_FREQ = 4;

int main(void){
	InitWindow(WIDTH, HEIGHT, "Doppler Effect Simulator");
	SetTargetFPS(60);

	while(!WindowShouldClose()){
		BeginDrawing();
		ClearBackground(BG);
		EndDrawing();
	}
	return 0;
}
