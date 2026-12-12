#pragma once

#include <iostream>
#include <memory>
#include <cstddef>
#include "memoryPool.hh"

template <typename T>
class Allocator
{
public:
    using value_type = T;

    MemoryPool* pool;

    Allocator(MemoryPool* pool) :pool(pool) {  };

    template<typename U>
    Allocator(const Allocator<U>& other) :pool(other.pool) {};

    T* allocate(std::size_t num_elements)
    {
        void* ptr = pool->allocate(num_elements * sizeof(T));
        return static_cast <T*> (ptr);
    }

    void deallocate(T* ptr, std::size_t num_elements)
    {
        pool->deallocate(ptr, num_elements * sizeof(T));
    }
};


