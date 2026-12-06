#include <stdio.h>
#include <raylib.h>

#define WIDTH 900
#define HEIGHT 600

int data[3] = {50, 10, 5};

int main() {
    InitWindow(WIDTH, HEIGHT, "Piechart");
    SetTargetFPS(30);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        // what is the sum of the entire data?
        unsigned sum = 0u;
        for (int i = 0; i < 3; i++) {
            sum += data[i];
        }

        float current_angle = 0.0f;
        for (int i = 0; i < 3; i++) {
            // which percentage of the entire data does the current segment take up?
            float percentage = (float) data[i] / (float) sum;

            // convert percentage to degrees
            float end_angle = current_angle + percentage * 360;
            DrawCircleSector((Vector2){WIDTH / 2, HEIGHT / 2}, HEIGHT/2*0.8, current_angle, end_angle, 60, WHITE);
            current_angle = end_angle;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
