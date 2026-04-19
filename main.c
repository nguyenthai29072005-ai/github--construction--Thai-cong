#include <stdio.h>

int main() {
    float rpm = 2500.0;
    float gear_ratio = 3.5;
    float wheel_diameter = 0.65; // mét

    float speed = (rpm / gear_ratio) * 0.1; // Công thức giả định

    printf("Toc do xe: %.2f km/h\n", speed);
    return 0;
}