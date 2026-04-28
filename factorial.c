#include <stdio.h>

int factorial (int Number) {
    int result = 1;
    for (int i = Number; i > 0; i--) {
         result *= i;
    }
    printf ("Factorial_it of Number %d is %d\n", Number, result);
    return result;
}

int factorial_r (int Number) {
    int result = 1;
    if(Number == 0 || Number == 1){
        return 1;
    }else{
    result = Number * factorial_r (Number - 1 );
    return result;
    } 
}

int main () {
    int Fact_num;
    printf ("Enter a number to find Factorial: ");
    scanf ("%d", &Fact_num);
    factorial(Fact_num);
    int result = factorial_r(Fact_num);
    printf ("Factorial of Number %d\n", result);
    return 0;
} 