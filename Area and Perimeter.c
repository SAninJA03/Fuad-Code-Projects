#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

void circle() {
    double radius;
    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);
    
    double perimeter = 2 * PI * radius;
    double area = PI * radius * radius;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

void triangle() {
    double a, b, c, height, base;
    printf("Enter the three sides of the triangle: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    
    printf("Enter the base and height of the triangle: ");
    scanf("%lf %lf", &base, &height);

    double perimeter = a + b + c;
    double area = 0.5 * base * height;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

void square() {
    double side;
    printf("Enter the side length of the square: ");
    scanf("%lf", &side);

    double perimeter = 4 * side;
    double area = side * side;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

void rectangle() {
    double length, width;
    printf("Enter the length and width of the rectangle: ");
    scanf("%lf %lf", &length, &width);

    double perimeter = 2 * (length + width);
    double area = length * width;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

void pentagon() {
    double side;
    printf("Enter the side length of the pentagon: ");
    scanf("%lf", &side);

    double perimeter = 5 * side;
    double area = (sqrt(5 * (5 + 2 * sqrt(5))) / 4) * side * side;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

void hexagon() {
    double side;
    printf("Enter the side length of the hexagon: ");
    scanf("%lf", &side);

    double perimeter = 6 * side;
    double area = (3 * sqrt(3) / 2) * side * side;

    printf("Perimeter: %.2lf\n", perimeter);
    printf("Area: %.2lf\n", area);
}

int main() {
    int choice;
    
    printf("Choose a shape to calculate its perimeter and area:\n");
    printf("1. Circle\n2. Triangle\n3. Square\n4. Rectangle\n5. Pentagon\n6. Hexagon\n");
    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: circle(); break;
        case 2: triangle(); break;
        case 3: square(); break;
        case 4: rectangle(); break;
        case 5: pentagon(); break;
        case 6: hexagon(); break;
        default: printf("Invalid choice! Please enter a number between 1 and 6.\n");
    }

    return 0;
}