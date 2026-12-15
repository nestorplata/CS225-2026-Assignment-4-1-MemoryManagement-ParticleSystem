#include "particle.hh"
#include "memoryPool.hh"
#include <AEEngine.h>
void Particle::Update()
{
	float dt = AEGetFrameTime();
	lifetime-= dt;
	radius = startingRadius * lifetime / startingLifeTime;
	
	x += velocity.x;
	y += velocity.y;
	//if (lifetime < 0.f) delete this;

}
//
void Particle::Draw()
{
	AEGfxCircle(x, y, radius, AE_COLORS_RED, 8);

}

void* Particle::operator new(std::size_t bytes)
{
	return buffer;
}

void Particle::operator delete(void* ptr)
{
	delete[] static_cast <char*>(ptr ); // ptr has pointer the current object
}
