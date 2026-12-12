#include "particle.hh"
#include <AEEngine.h>
void Particle::Update()
{
	float dt = AEGetFrameTime();
	lifetime-= dt;
	radius = startingRadius * lifetime / startingLifeTime;
	if (lifetime < 0.f) delete this;

}
//
void Particle::Draw()
{
	AEGfxCircle(x, y, radius, AE_COLORS_RED, 8);

}