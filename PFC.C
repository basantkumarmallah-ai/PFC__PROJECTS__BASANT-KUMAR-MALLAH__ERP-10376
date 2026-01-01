#include <stdio.h>
int main() {
    int a, b, choice;

    printf("===== Bitwise Utility Tool =====\n");

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nChoose Operation:\n");
    printf("1. AND (&)\n");
    printf("2. OR (|)\n");
    printf("3. XOR (^)\n");
    printf("4. Left Shift (<<)\n");
    printf("5. Right Shift (>>)\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Result = %d\n", a & b);
            break;
        case 2:
            printf("Result = %d\n", a | b);
            break;
        case 3:
            printf("Result = %d\n", a ^ b);
            break;
        case 4:
            printf("Result = %d\n", a << b);
            break;
        case 5:
            printf("Result = %d\n", a >> b);
            break;
        default:
            printf("Invalid Choice!");
    }

    return 0;
}