#include <stdio.h>
#include <math.h>

struct Point {
    float x;
    float y;
};

float distance(struct Point a, struct Point b) {
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
}

int main() {
    struct Point p1;
    struct Point p2;
    float d;

    printf("p1: ");
    scanf("%f %f", &p1.x, &p1.y);

    printf("p2: ");
    scanf("%f %f", &p2.x, &p2.y);

    d = distance(p1, p2);
    printf("dist: %.2f\n", d);

    return 0;
}
