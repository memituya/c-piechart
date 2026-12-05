#include <stdio.h>
#include <raylib.h>

#define WIDTH 900
#define HEIGHT 600

int main() {
    printf("Hello, World!");

    InitWindow(WIDTH, HEIGHT, "Piechart");

    while (!WindowShouldClose()) {
        BeginDrawing();
        EndDrawing();
    }

    return 0;
}
