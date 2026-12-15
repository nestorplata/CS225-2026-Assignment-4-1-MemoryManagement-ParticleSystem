#pragma once

#include <iostream>
#include <memory>
#include <cstddef>
#include "memoryPool.hh"

class ParticleAllocator
{
public:

    MemoryPool* pool;
    using value_type = Particle;

    ParticleAllocator(MemoryPool* pool = nullptr):pool(pool) {};
    template <class U > 
    struct rebind {
        using other = ParticleAllocator;
    };
    template<typename U>
    ParticleAllocator(const ParticleAllocator& other) :pool(other.pool)
    {
        
    };
    

    Particle* allocate(std::size_t num_elements)
    {
        if (!pool) return nullptr;
        void* ptr = pool->allocate(num_elements * sizeof(Particle));
        return static_cast <Particle*> (ptr);
    }

    void deallocate(Particle* ptr, std::size_t num_elements)
    {
        pool->deallocate(ptr, num_elements * sizeof(Particle));
    }
};


