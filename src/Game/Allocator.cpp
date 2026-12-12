#include "particle.hh"
#include "memoryPool.hh"
#include "Allocator.hh"

Particle* ParticleAllocator::allocate(int num_elements) {//num of elements in the container
	void* ptr = pool->allocate(num_elements * sizeof(Particle));
	return static_cast <Particle*> (ptr);
}
void ParticleAllocator::deallocate(Particle* ptr, int num_elements)
{
	pool->deallocate(ptr, num_elements * sizeof(Particle));
}