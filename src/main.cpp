#include <raylib.h>
#include "simulation/simulation.hpp"

int main(void){
	constexpr int width = 900;
	constexpr int height = 600;
	constexpr Color emberBg{28, 27, 25, 255};

	InitWindow(width, height, "Doppler Sim");
	SetTargetFPS(60);

	Simulation sim({width / 2.0f, height / 2.0f});

	while(!WindowShouldClose()){
		sim.update(GetFrameTime());

		BeginDrawing();
		ClearBackground(emberBg);
		sim.draw();
		EndDrawing();
	}

	CloseWindow();
	return 0;
}
