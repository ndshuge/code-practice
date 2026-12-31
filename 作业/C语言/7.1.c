#define _CRT_SECURE_NO_WANINGS
#include <stdio.h>
#include <math.h>

struct Point
{
    float x;
    float y;
};
 float distance(struct Point a, struct Point b)
 {
    float x = a.x - b.x;
    float y = a.y - b.y;
    return sqrt(x * x + y * y);
 }

 int main()
 {
    struct Point a, b;
    scanf("%f%f%f%f", &a.x, &a.y, &b.x, &b.y);
    printf("%f", distance(a, b));
    return 0;
 }
