#include "Bubble.h"


Bubble::Bubble(float x, float y) {
    position = { x, y };
    radius = (float)GetRandomValue(20, 45);
    
    // 隨機顏色
    Color colors[] = { RED, GOLD, LIME, BLUE, VIOLET, ORANGE };
    color = colors[GetRandomValue(0, 5)];
    
    active = true;
}


void Bubble::Draw() {
    if (active) {
        DrawCircleV(position, radius, color);
        DrawCircleLines(position.x, position.y, radius, Fade(BLACK, 0.3f));
    }
}


bool Bubble::CheckPop(Vector2 mousePos) {
    if (active && CheckCollisionPointCircle(mousePos, position, radius)) {
        active = false;
        return true;
    }
    return false;
}


bool Bubble::IsActive() const {
    return active;
}