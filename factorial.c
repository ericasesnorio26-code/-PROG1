#include <stdio.h>

int factorial(int n); 

int main() {
    int num, fact;

    printf("Enter a number: ");
    scanf("%d", &num);

    fact = factorial(num);

    printf("%d! = %d", num, fact);

    return 0;
}


int factorial(int n) {
    int count, fact = 1;

    for (count = 1; count <= n; count++) {
        fact = fact * count;
    }

    return fact;
}
