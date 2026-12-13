#pragma once
#include <iostream>
#include "particle.hh"
class MemoryPool
{
	static const int POOL_SIZE = 1000; //number of chunks or slots in the pool
	static const int ITEM_SIZE_IN_BYTES = sizeof(Particle);
	char buffer[POOL_SIZE * ITEM_SIZE_IN_BYTES] = { '\0'};
	bool occupied[POOL_SIZE] = {false};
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
				void* address = buffer + i * bytes;
				return address;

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