 #include <stdio.h>

int main() {
    int month;

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    (month == 1) ? printf("January\n") :
    (month == 2) ? printf("February\n") :
    (month == 3) ? printf("March\n") :
    (month == 4) ? printf("April\n") :
    (month == 5) ? printf("May\n") :
    (month == 6) ? printf("June\n") :
    (month == 7) ? printf("July\n") :
    (month == 8) ? printf("August\n") :
    (month == 9) ? printf("September\n") :
    (month == 10) ? printf("October\n") :
    (month == 11) ? printf("November\n") :
    (month == 12) ? printf("December\n") :
    printf("Invalid month number\n");

    return 0;
}