#include <stdio.h>

int main(void) {
    int x, y;
    printf("Find the quadrant for a point in x-y axis:\n");
    printf("X coordinate: ");
    scanf("%d", &x);
    printf("Y coordinate: ");
    scanf("%d", &y);

    if (x == 0 && y == 0) {
        printf("The coordinate point (%d,%d) is at the origin.\n", x, y);
    } else if (x > 0 && y > 0) {
        printf("The coordinate point (%d,%d) is in the First quadrant.\n", x, y);
    } else if (x < 0 && y > 0) {
        printf("The coordinate point (%d,%d) is in the Second quadrant.\n", x, y);
    } else if (x < 0 && y < 0) {
        printf("The coordinate point (%d,%d) is in the Third quadrant.\n", x, y);
    } else if (x > 0 && y < 0) {
        printf("The coordinate point (%d,%d) is in the Fourth quadrant.\n", x, y);
    } else if (x == 0) {
        printf("The coordinate point (%d,%d) lies on the Y-axis.\n", x, y);
    } else {
        printf("The coordinate point (%d,%d) lies on the X-axis.\n", x, y);
    }

    return 0;
}
