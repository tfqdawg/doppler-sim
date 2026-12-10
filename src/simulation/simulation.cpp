#include "simulation.hpp"

namespace{
	constexpr Color kEmber{224, 128, 96, 255};
}

Simulation::Simulation(Vector2 start) : source_(start){
	emitWave();
}

void Simulation::update(float dt){
	constexpr float period = 1.0f / kWaveFreq;
	sinceEmission_ += dt;
	
  if(sinceEmission_ >= period){
		emitWave();
		sinceEmission_ -= period;
	}

	propagateWaves(dt);
	moveSource(dt);
}

void Simulation::draw() const{
	DrawCircleV(source_, kSourceSize, kEmber);

	for(const auto& wave : waves_){
		DrawCircleLines(static_cast<int>(wave.center.x),
				static_cast<int>(wave.center.y),
				wave.radius, kEmber);
	}
}

void Simulation::emitWave(){
	waves_.push_front({source_, 0.0f});

	if(waves_.size() > kMaxWaves){
		waves_.pop_back();
	}
}

void Simulation::propagateWaves(float dt){
	for(auto& wave : waves_){
		wave.radius += kWaveSpeed * dt;
	}
}

void Simulation::moveSource(float dt){
	const float step = kSourceSpeed * dt;

	if (IsKeyDown(KEY_RIGHT)) source_.x += step;
	if (IsKeyDown(KEY_LEFT))  source_.x -= step;
	if (IsKeyDown(KEY_UP))    source_.y -= step;
	if (IsKeyDown(KEY_DOWN))  source_.y += step;
}
