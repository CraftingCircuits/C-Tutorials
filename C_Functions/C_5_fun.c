#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//inline functions - functions defined inside the class definition are called as inline fucntions
//keywords used in other functions are inline, static, extern, register, auto, const, volatile, retrict
//basically a small function that asks the compiler to insert its code direclty where it is called instead of jumping to it
//for large functions, recursive functions and functions with loops, and rarely called functions, inline functions are not recommended as they can increase the size of the binary and reduce performance
//syntax
static inline int add(int a, int b){
    return a + b;
}


//Recursion - function that calls itself directly or indirectly is called recursion
int sum(int k){
    if (k > 0){
        return k + sum(k-1);
    }else{
        return 0;
    }
}


//halting condition - condition that stops the recursion is called halting condition in previous example, halting condition is k <= 0, when k is less than or equal to 0, the recursion stops and returns 0

int main()
{

    //inline functions
    printf("The sum of 6 and 7 is %d\n", add(6,7));


    //recursion
    printf("\n");
    int result = sum(10);
    printf("%d", result);


    //example of countdown using recursion
    printf("\n");
    void countdown(int n){
        if (n>0){
            printf("%d ", n);
            countdown(n-1);
        }
    }

    countdown(10);


    //example of factorial using recursion
    printf("\n");
    int factorial(int n){
        if( n == 0){
            return 1;
        }else{
            return n * factorial(n -1);
        }
    }

    int num = 5;
    int fact = factorial(num);
    printf("\n");
    printf("Factorial of %d is %d\n", num, fact);


    return 0;
}