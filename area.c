#include <stdio.h>

int main() {
    int op;
    float r, l, b, area;

    printf("## AREA CALCULATOR ##\n");
    printf("1: Circle\n2: Rectangle\n3: Square\nEnter option (1-3): ");
    scanf("%d", &op);

    switch (op) {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &r);
            area = 3.14 * r * r;
            printf("Area: %.2f\n", area);
            break;
        case 2:
            printf("Enter length and breadth: ");
            scanf("%f %f", &l, &b);
            area = l * b;
            printf("Area: %.2f\n", area);
            break;
        case 3:
            printf("Enter side length: ");
            scanf("%f", &l);
            area = l * l;
            printf("Area: %.2f\n", area);
            break;
        default:
            printf("Invalid option.\n");
    }
    return 0;
}