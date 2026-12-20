#include <stdio.h>
#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECTANGLE_PERIMETER(l, b) (2 * ((l) + (b)))

int main()
{
    float radius, length, breadth;
    float area, perimeter;
    
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);
    printf("Enter the breadth of the rectangle: ");
    scanf("%f", &breadth);
    
    area = CIRCLE_AREA(radius);
    perimeter = RECTANGLE_PERIMETER(length, breadth);
    
    printf("\nArea of the circle = %.2f\n", area);
    printf("Perimeter of the rectangle = %.2f\n", perimeter);
    return 0;
}
