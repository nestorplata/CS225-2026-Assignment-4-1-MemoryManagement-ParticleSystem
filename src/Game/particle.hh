#pragma once
#include <iostream>
#include "../Framework/entity.hh"

class Particle :public Entity {
    float x, y;
    unsigned int color;
    float velocity;
    const float startingLifeTime = 1.0f;

    float lifetime = startingLifeTime;
    const float startingRadius = 1.0f;
    float radius = startingRadius;

public:
    Particle(float xx, float yy, unsigned int c, float v) : x(xx), y(yy), color(c), velocity(v) {

    }

    void Update() override;
    void Draw() override;


    //static void* operator new(std::size_t bytes);
    //static void operator delete(void* ptr);
    
};

//static const int POOL_SIZE = 1000;
//static const int CHUNK_SIZE = sizeof(Particle); // size of 64
//static char buffer[POOL_SIZE * CHUNK_SIZE];
//static bool occupied[POOL_SIZE];
//
//void* Particle::operator new(std::size_t bytes) {
//    for (int i = 0; i < POOL_SIZE; ++i) {
//        if (!occupied[i]) {
//            void* address = buffer + i * sizeof(Particle);
//            std::cout << "Using memory slot " << i << std::endl;
//            occupied[i] = true;
//            return address;
//        }
//    }
//
//    std::cout << "Error, memory pool exhausted!";
//    //return null; //sanity check, memory could not be allocated
//
//    std::abort(); //raise an std:abort() exception, abnormal termination
//}
//
//void Particle::operator delete(void* ptr) {
//    char* address = static_cast<char*>(ptr);
//
//    int index = (address - buffer) / sizeof(Particle);
//    std::cout << "Memory slot " << index << " is free" << std::endl;
//
//    occupied[index] = false;
//}
