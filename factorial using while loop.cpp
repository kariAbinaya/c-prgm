#include <stdio.h>
int main() {
    int num, i = 1;
    unsigned long long factorial = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        while (i <= num) {
            factorial *= i;
            i++;
        }
        printf("The factorial of %d is %llu\n", num, factorial);
    }
    return 0;
}
