#include <stdio.h>

//function pointers - instead of pointing to a variable, it points ot a funcion, 
//it stores the address of a function that can be called later in the program

//example 
int add (int a, int b){
    return a + b;
}
int main()
{
    int (*ptr)(int, int) = add; //function pointer declaration 
    int result = ptr(6,7); //calling the function using the pointer
    printf("The sum of 6 and 7 is %d\n", result);

    //this ptr is a pointer (*ptr) to a function that takes two integers as arguments and returns an integer.
    //parentheses around *ptr are important, without them int *ptr(int, int); would declare a function that returns a pointer not a pointer to a fucntion

    //assigning function to a pointer, 
    //ptr = add; //assigning the address of the add function to the pointer ptr
    //ptr = &add; //assigning the address of the add function to the pointer ptr, & is optional, both are valid
    
    //calling a function using pointer
    ptr(6,7); //calling the function using the pointer, this is equivalent to calling add(6,7)
    (*ptr)(6,7); //calling the function using the pointer, this is equivalent to calling add(6,7), parentheses are important here


    //passing function as an argument to another function, that function that is passed is called a callback function
    void execute(int (*func)(int, int), int a, int b){
        int result = func(a, b); //calling the callback function
        printf("The result of the callback function is %d\n", result);

    }

    execute(add, 6, 7); //passing the add function as a callback function to the execute function


    //function pointer array, we can store multiple funstions in an array of function pointer 
    void add(){
        printf("add\n");
    }
    void subtract(){
        printf("subtract\n");
    }
    void multiply(){
        printf("multiply\n");
    }

    void (*operations[3])() = {add, subtract, multiply}; //array of function pointers
    operations[0](); //calling the add function using the function pointer array
    operations[1](); //calling the subtract function using the function pointer array
    operations[2](); //calling the multiply function using the function pointer array

    
    // callback functions, function that is passed as an anrgument to another function, the recieving function can then call it back whenever it needs to
    void sayHello(void (*callback)()){
        printf("Hello\n");
        callback(); //calling the callback function

    }

    void sayGoodbye(){
        printf("Goodbye\n");
    }

    sayHello(sayGoodbye); //passing the sayGoodbye function as a callback function to the sayHello function

    


    return 0;
}