#pragma once
#include <iostream>
#include "Allocator.hh"
#include "particle.hh"
typedef std::vector < Particle, ParticleAllocator> ParticleVector;

class ParticleSystem :public Entity
{
public:
	ParticleVector *Particles;
	
public:

	void Update() override;
	void Draw() override;
	~ParticleSystem();

};

