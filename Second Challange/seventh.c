 #include <stdio.h>

int main() {
    int a, b, min;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // ternary operator se minimum find
    min = (a < b) ? a : b;

    printf("Minimum number is: %d\n", min);

    return 0;
}