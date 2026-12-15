#pragma once
#include <iostream>	
#include "particle.hh"
static const int POOL_SIZE = 1000; //number of chunks or slots in the pool
static const int ITEM_SIZE_IN_BYTES = sizeof(Particle);
static bool occupied[POOL_SIZE];
static char buffer[POOL_SIZE * ITEM_SIZE_IN_BYTES];

class MemoryPool
{

public:
	MemoryPool()
	{

	}
	void* allocate(size_t bytes)
	{
		for (int i = 0; i < POOL_SIZE; ++i)
		{

			if (!occupied[i]) {
				occupied[i] = true;
				void* adress = buffer + i * bytes;
				return adress;
			}
			
		}

		std::abort();
	}

	void deallocate(void* ptr, size_t bytes)
	{
		char* address = static_cast<char*> (ptr);
		int	index = (address -buffer) / bytes;
		occupied[index] = false;
	}
};