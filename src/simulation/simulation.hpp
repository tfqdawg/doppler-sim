#pragma once

#include <raylib.h>
#include <deque>

class Simulation{
public:
	explicit Simulation(Vector2 start);

	void update(float dt);
	void draw() const;

private:
	struct SoundWave{
		Vector2 center;
		float radius;
	};

	static constexpr int kMaxWaves = 50;
	static constexpr float kWaveSpeed = 50.0f;
	static constexpr float kSourceSpeed = 67.0f;
	static constexpr float kWaveFreq = 4.0f;
	static constexpr float kSourceSize = 20.0f;

	void emitWave();
	void propagateWaves(float dt);
	void moveSource(float dt);

	Vector2 source_;
	std::deque<SoundWave> waves_;
	float sinceEmission_ = 0.0f;
};
