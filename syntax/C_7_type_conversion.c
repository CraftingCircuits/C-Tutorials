#include <stdio.h>

int main()
{
    // type conversion in C - convert the vaule of one data type into another data type.
    int a = 7;
    int b = 2;
    int c = a/b; // integer division, result is 3
    printf("result: %d\n", c);

    // two types of type conversion in C - implicit(automatically) and explicit(manually) type conversion
    // implicit type conversion - automatically convert the value of one data type into another data type.
    float d = a/b; 
    printf("result: %f\n", d); // integer division result is 3.000000 - it converts the value 3 into float 3.000000 
    // it also converts the value from float to int,
    int e = 3.14;
    printf("%d\n", e);
    // type conversion indirectly depends on the data type of the variable that is being assigned the value. if you store the value as float to variable then it will give result into float and so as for integer.

    // explicit type conversion - manually convert the value of one data type into another data type.
    float f = (float)a/b;
    printf("result: %f\n", f); // result is 3.500000 it converts the value of a into float 7.000000 and then divides it by 2 to give result 3.500000 
    // with decimal precision 
    printf("result: %.1f\n", f); // result is 3.5 it converts the value of a into float 7.0 and then divides it by 2 to give result 3.5 with decimal precision of 1


    // example
    int maxscore = 700;
    int userscore = 300;
    // calculate the percentage of the user's score in relation to the maximum available score.
    float percentage = (float) userscore / maxscore * 100.0;
    printf("perecentage: %.2f\n", percentage); 
    // result will be 42.86 it converts the value of userscore into float 300.0 and then divides it by maxscore 700 to give result 0.428571 and then multiplies it by 100 to give result 42.8571 with decimal precision of 2


    // constants - const keyword, which makes a variable unchangable and read only
    const int myNum = 100; // myNum wil always be 100 and cannot be changed in the program. if we try to change it, it will give an error
    printf("const value: %d\n", myNum);
    //myNum = 200; // it will give an error - assignment of read only varibale 'myNum'
    //we can use const keyword when we want to make a variable unchangable and read only 
    //const keyword must assigned with a value at the time of declaration, otherwise it will give an error - uninitialized const 'mynum'
    // it is good habit to declare const keywords/variables with capital letters to differentiate them from normal variables.


    return 0;
}