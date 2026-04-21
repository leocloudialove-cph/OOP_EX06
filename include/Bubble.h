#ifndef BUBBLE_H
#define BUBBLE_H

#include "raylib.h"

class Bubble {
private:
    Vector2 position;
    float radius;
    bool active;
    Color color;

public:
    Bubble(float x, float y);
    void Draw();
    bool CheckPop(Vector2 mousePos);
    bool IsActive() const;
};

#endif
