#include <stdio.h>

int main()
{
    // variables are containers for storing data values.
    /* int - stores whole numbers or integers
       float - stores numbers with decimals 
       char - stores a single character, characters surrounded by single qoutes */
    // use '=' sign to assign a value to a variable, and use ';' at the end of the statement to terminate it.
    int age = 25;
    printf(age); // it will print the value of the variable.
    printf("age"); // here, it will print the word 'age' in the output, not the value.
    printf("\n");

    /*  we can also use format specifiers together with the printf() function to print variables, they act as placeholders that tells C what kind of value will be printed. 
        format specifiers always starts with '%', followed by a letter.*/
    printf("%d", age); // %d is the format specifier for int, it will print the value of the variable 'age' in the output.
    printf("\n");
    // different data types have different format specifiers
    int num = 10;
    float pi = 3.14;
    char letter = 'A';
    printf("%d", num); 
    printf("%f", pi);
    printf("%c", letter);
    printf("\n");
    // we can also combine multiple format specifiers and output
    printf("age: %d, num : %d, pi: %f, letter: %c", age, num, pi, letter);
    printf("\n");
    // we can also print values without variables, by directly using the values in the printf() function
    printf("%d", 100);
    printf("My Name is %s", "John");
    printf("\n");

    // we can change the variable values 
    int age = 30;
    printf("%d", age);
    age = 35;
    printf("%d", age);
    printf("\n");

    int a = 5, b = 10;
    int c = 6, d = 11;
    a = c;
    b = d;
    printf("%d", a);
    printf("%d", b);
    printf("\n");

    // adding variables together 
    int sum = a + b;
    printf("%d", sum);
    a = a + 1; // here, it will take the current vaue of a and add 1 to it. 
    printf("%d", a);
    printf("\n");

    // assign the same value
    int x,y,z;
    x=y=z=50;
    printf("%d", x+y+z);
    printf("\n");

    // rules for naming variables
    /* 1. names can contain letters, digits and underscores 
       2. names must begin with a letter or an underscroe 
       3. names are case sensitive - age and Age are different variables
       4. names cannot contain whitespace or special characters like !,@,#,%,$, etc
       5. names cannot be a reserved keywords in C */

    // example - calculate the area of a rectangle
    int length = 10;
    int width = 5;
    int area = length * width;
    printf("Area of rectangle: %d", area);
    


    return 0;
}