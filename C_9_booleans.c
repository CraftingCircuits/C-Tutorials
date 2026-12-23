#include <stdio.h>

int main()
{
    //Boolean in C
    // A data type that can only have one of two values, true or false, yes or no, on or off
    // in c, boolean was introduced in C99 and we must include the header file <stdbool.h> to use it. 
    // boolean variables are declared using the keyword 'bool' and can take the values 'true' or 'false'
    bool isGood = true;
    bool isBad = false;
    printf("isGood: %d\n", isGood); // 1
    printf("isBad: %d\n", isBad); // 0
    //boolean values are returned as integers, where true is represented as 1 and false is represented as 0


    //comparing values and variables using boolean operators
    int a = 5;
    int b = 10;
    // == Equal to operator returns true if the values of the two operands are equal
    if(a == b){
        printf("Equal to: %d and %d are equal\n", a, b);
    }
    else
    {
        printf("Equal to: %d and %d are not equal\n", a, b);

    }
    if(a>b){
        printf("Greater than: %d is greater than %d\n", a, b);
    }
    else
    {
        printf("Greater than: %d is not greater than %d\n", a, b);
    }


    // we can also store the comparision result in a boolean variable and use it later in the program
    bool isEqual = (a == b);
    bool isGreater = (a > b);
    printf("isEqual: %d\n", isEqual); // 0
    printf("isGreater: %d\n", isGreater); // 0
    


    return 0;
}