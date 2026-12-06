#include <stdio.h>
#include <raylib.h>

#define WIDTH 900
#define HEIGHT 600

#define DATA_SIZE 3
#define ARRAY_LEN(ARRAY) (sizeof(ARRAY)/sizeof(ARRAY[0]))

int data[DATA_SIZE] = {50, 10, 5};
Color colors[] = {SKYBLUE, RED, LIME, WHITE, VIOLET};

int main() {
    InitWindow(WIDTH, HEIGHT, "Piechart");
    SetTargetFPS(30);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        // what is the sum of the entire data?
        unsigned sum = 0u;
        for (int i = 0; i < DATA_SIZE; i++) {
            sum += data[i];
        }

        float current_angle = 0.0f;
        for (int i = 0; i < DATA_SIZE; i++) {
            // which percentage of the entire data does the current segment take up?
            float percentage = (float) data[i] / (float) sum;

            // convert percentage to degrees
            float end_angle = current_angle + percentage * 360;
            DrawCircleSector((Vector2){WIDTH / 2, HEIGHT / 2}, HEIGHT/2*0.8, current_angle, end_angle, 60, colors[i % ARRAY_LEN(colors)]);
            current_angle = end_angle;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
