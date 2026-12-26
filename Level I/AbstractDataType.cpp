#include <stdio.h>
#include <math.h> // For fabs()

//Define POINT
typedef struct {
    double x;
    double y;
} POINT;

//Define RECT reusing POINT
typedef struct {
    POINT topLeft;
    POINT lowerRight;
} RECT;

//Function to compute area
double computeArea(RECT r) {
    double width = fabs(r.lowerRight.x - r.topLeft.x);
    double height = fabs(r.topLeft.y - r.lowerRight.y);
    return width * height;
}

//7) returns 1 if this point (x, y), falls within a rectangle. Return 0 otherwise


int main() {
    RECT myRect;

    printf("Enter top-left corner (x1 y1): ");
    scanf("%lf %lf", &myRect.topLeft.x, &myRect.topLeft.y);

    printf("Enter lower-right corner (x2 y2): ");
    scanf("%lf %lf", &myRect.lowerRight.x, &myRect.lowerRight.y);

    printf("The area of the rectangle is: %.2f\n", computeArea(myRect));

    return 0;
}
