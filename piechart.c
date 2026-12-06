#include <raylib.h>

#define WIDTH 900
#define HEIGHT 600

int main() {
    InitWindow(WIDTH, HEIGHT, "Piechart");
    SetTargetFPS(30);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
