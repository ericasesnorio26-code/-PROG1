#include <stdio.h>

void tryToDouble(int num);  

int main() {
    int num ;

    printf("Before calling tryToDouble: num = ", num);
    scanf("%d", &num);
    tryToDouble(num);
    printf("After calling tryToDouble: num = %d\n", num);

    return 0;
}

// Function definition
void tryToDouble(int num) {
    num = num * 2;
    printf("Inside tryToDouble, doubled value = %d\n", num);
}
