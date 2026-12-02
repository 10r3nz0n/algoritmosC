#include <stdio.h>

int main(void) {
    float a = 10 / 3;
    float b = 10 / 3.0f;
    float c = (float) 10 / 3;
    float d = (float) (10 / 3);
    printf("%.6f %.6f %.6f %.6f\n", a, b, c, d);
    return 0;
}
