#pragma once

#include <iostream>
#include <memory>
#include <cstddef>
#include "memoryPool.hh"

template <typename T>
class ParticleAllocator
{
public:
    using value_type = T;

    MemoryPool* pool =nullptr;

    ParticleAllocator(MemoryPool* p = nullptr) {};

    template<typename U>
    ParticleAllocator(const ParticleAllocator<U>& other) {};

    T* allocate(std::size_t num_elements)
    {
        void* ptr = pool->allocate(num_elements * sizeof(Particle));
        return static_cast <T*> (ptr);
    }

    void deallocate(T* ptr, std::size_t num_elements)
    {
        pool->deallocate(ptr, num_elements * sizeof(Particle));
    }
};


