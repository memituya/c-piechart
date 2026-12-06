#include <raylib.h>
#include <math.h>

#define WIDTH 900
#define HEIGHT 600

#define ARRAY_LEN(ARRAY) (sizeof(ARRAY)/sizeof(ARRAY[0]))

Color colors[] = {RED, SKYBLUE, GREEN, WHITE, YELLOW};

typedef struct {
    int value;
    char label[1024];
} Entry;

Entry data[] = { {25, "Penguin"}, {25, "Elephant"}, {30, "Cats"}, {20, "Dogs"} };

int main() {
    InitWindow(WIDTH, HEIGHT, "Piechart");
    SetTargetFPS(30);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        // what is the sum of the entire data?
        unsigned sum = 0u;
        for (int i = 0; i < ARRAY_LEN(data); i++) {
            sum += data[i].value;
        }

        float current_angle = 0.0f;
        for (int i = 0; i < ARRAY_LEN(data); i++) {
            // which percentage of the entire data does the current segment take up?
            float percentage = (float) data[i].value / (float) sum;

            // convert percentage to degrees
            float end_angle = current_angle + percentage * 360;
            Vector2 center = {WIDTH / 2, HEIGHT / 2};

            // check if the mouse hovers over the segment
            int x = GetMouseX();
            int y = GetMouseY();

            int delta_x = x - center.x;
            int delta_y = y - center.y;
            float mouse_angle_deg = (atan2f((float)delta_y, (float)delta_x)) * RAD2DEG;

            if (mouse_angle_deg < 0) {
                mouse_angle_deg += 360;
            }

            float radius = HEIGHT/2*0.8;
            if (mouse_angle_deg > current_angle && mouse_angle_deg <= end_angle) {
                radius = radius * 1.2;
                DrawText(data[i].label, 50, 50, 50, WHITE);
            }

            DrawCircleSector(center, radius, current_angle, end_angle, 100, colors[i % ARRAY_LEN(colors)]);
            current_angle = end_angle;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
