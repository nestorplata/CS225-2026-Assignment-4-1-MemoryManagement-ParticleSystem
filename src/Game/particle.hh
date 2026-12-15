#pragma once
#include <iostream>
#include "../Framework/entity.hh"
#include <AEEngine.h>

#include <new>
class Particle :public Entity {
    float x, y;
    unsigned int color;
    float speed;
    AEVec2 velocity;
    const float startingLifeTime = 1.0f;
    const float startingRadius = 1.0f;

public:
    float lifetime = startingLifeTime;
    float radius = startingRadius;

public:
    Particle(float xx, float yy, unsigned int c, float s, float direction) : x(xx), y(yy), color(c), speed(s){
        velocity.x = speed*AECos(direction);
        velocity.y = speed*AESin(direction);
    }

   
    void Update() override;
    void Draw() override;


    static void* operator new(std::size_t bytes);
    static void operator delete(void* ptr);
    
    
};

