#include <stdio.h>


//function - a function is a block of code that performs a specific task, it can take input and return output, 
// functions help to reduce code duplication, improve code readability and maintainability, and make the code more modular and reusable.
// function declaration is the process of defining the function signature, which includes the functions name, return type and parameters.
//function definition and declaration
void myFun(){
        printf("Hello from myFun!\n");

}

//example - adding two numbers
int add(int a, int b){
        return a + b;
    }


//function calling other functions
void greet(){
    printf("Welocme to the program!\n");
    myFun(); // calling the function

}

int main()
{
    myFun(); // calling the function

    
    //example
    printf("\n");
    int result = add(5,6);
    printf("Result: %d\n", result);

    //function calling other functions
    printf("\n");
    greet(); //calling the function greet()
    






    return 0;
}