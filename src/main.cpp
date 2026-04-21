#include "raylib.h"
#include "Bubble.h"
#include <vector>
#include <iostream>
int main() {

    InitWindow(800, 450, "Raylib OOP");
    SetTargetFPS(60);
    std::vector<Bubble> bubbles;
    int score = 0;

    
    while (!WindowShouldClose()) {
        
    
        if (GetRandomValue(0, 100) < 2) {
            bubbles.push_back(Bubble(GetRandomValue(50, 750), GetRandomValue(50, 400)));
        }

       
        if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            Vector2 mPos = GetMousePosition();
            for (auto &b : bubbles) {
                if (b.CheckPop(mPos)) {
                    score += 10;
                }
            }
        }

        
        BeginDrawing();
            ClearBackground(RAYWHITE);

            for (auto &b : bubbles) {
                b.Draw();
            }

            DrawText(TextFormat("Score: %d", score), 20, 20, 30, DARKGRAY);
            DrawText("OOP: Bubble.h + Bubble.cpp + main.cpp", 250, 410, 20, LIGHTGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
