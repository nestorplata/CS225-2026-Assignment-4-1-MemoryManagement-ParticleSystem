#pragma once
#include <iostream>
class Particle;
template<class T> class MemoryPool;
//class memoryPool;
class ParticleAllocator
{
public:
	MemoryPool<Particle>* pool;
	using value_type = Particle; // lines required for STL compatibility
	template <class U > struct rebind { using other = ParticleAllocator; };
	Particle* allocate(int num_elements);
	void deallocate(Particle* ptr, int num_elements);
};