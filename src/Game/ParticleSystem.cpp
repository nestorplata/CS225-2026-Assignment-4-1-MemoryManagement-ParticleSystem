#include <functional>
#include <algorithm>
#include <AEEngine.h>
#include "particleSystem.hh"
#include "particle.hh"


void ParticleSystem::Update() 
{
	MousePositionData mouse = AEGetMouseData();
	std::cout << "allocating" << 30 << " elements" << std::endl;
 	for (int i = 0; i < 30; i++)
	{
		//if (Particles->size() == 1000)  break;
		//Particle* p = new Particle(1, 1, 1, 1);
		 Particle p= Particle(mouse.position.x, mouse.position.y,
			AE_COLORS_RED, 1,i / 30.f * 2* 3.1416f);
		Particles->push_back(std::move(p));
	}
	
	std::for_each(Particles->begin(), Particles->end(), [this](Particle& particle)
		{
			particle.Update();
			//if (particle->lifetime < 0.f) allocator->deallocate(&particle, sizeof(Particle*));
			
		});

}

void ParticleSystem::Draw()
{

}

ParticleSystem::~ParticleSystem()
{
	if (!Particles) return;
	//std::for_each(Particles->begin(), Particles->end(), [](Particle& particle) {
		//});
}
