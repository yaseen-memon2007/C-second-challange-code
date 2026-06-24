 #include <stdio.h>

int main() {
    int num, absValue;

    printf("Enter a number: ");
    scanf("%d", &num);

    // ternary operator for absolute value
    absValue = (num < 0) ? -num : num;

    printf("Absolute value is: %d\n", absValue);

    return 0;
}
