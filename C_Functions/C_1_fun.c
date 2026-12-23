#include <stdio.h>

int main()
{
    // function is a block of code that only runs when it is called, here we can pass data called as parameters into a function, functions are used to perform certain actions in code
    // two types of functions, 1. built in functions or predefined functions, 2. user defined functions
    // built in functions are already defined in C, for example printf(), scanf(), etc. 
    // user defined functions are functions that we define ourselves, for example, we can define a function to add two numbers, etc.


    //creating a funtion to add two numbers
    int add(int x, int y){
        return (x + y);
    }
    printf("%d\n", add(9,7)); // calling the function and passing two numbers as parameters 
    //here, int is the return type of the function is integer, x and y are parameters of the functions, and add() is the name of the function
    //if we use void instead of int, it means that the function does not return any value 

    //calling a funcction without parameters
    void greet(){
        printf("Welcome.!\n");
    }
   greet();
   

    //understanding how functions is working by calling and creating a function
    void greet1(char name[]){
        printf("Welcome %s.!\n", name);
    }
    greet1("John");
    greet1("Doeh");

    //calculating the sum of two numbers
    void sum(int a, int b){
        printf("The sum of %d and %d is %d\n", a, b, a+b);
    }
    sum(5,10);

    //we use 'char name[]' as parameter in the function greet1(), we can also use multiple parameters in a function, 
    void greet2(char name[], int age){
        printf("welcome %sm you are %d years old\n", name, age);
    }
    greet2("Rohan", 20);

    //passing an array as parameter in a function
    void greet3(int arr[], int size){
        for(int i=0;i<size;i++){
            printf("%d\n", arr[i]);
        }
    }
    int arr[] = {1,2,3,4,5};
    greet3(arr, 5);

    //here, void is used to indicate that the functions does not return any value, if we use int instead of void, it means that the function will return an integer value,
    //if we want the function to return a value, we can use  datatype of the value we want to return.
    int multiply(int a, int b){
        return a*b;
    }
    printf("The product of 6 and 7 is %d\n", multiply(6,7));

    //we can also store the return value of a function in a variable
    int result = multiply(8,9);
    printf("The product of 8 and 9 is %d\n", result);

    //we can also save multiple return vaules from a function by using array
    int calculate(int x, int y, int z, int w, int v){
        return x + y * z - w / v;
    }
    int resultarr[4];
    resultarr[0] = calculate(1,3,5,7,9);
    resultarr[1] = calculate(2,4,6,8,10);
    resultarr[2] = calculate(3,5,7,9,11);
    resultarr[3] = calculate(4,6,8,10,2);
    for(int i = 0; i < 4; i++){
        printf("The result of calculation %d is %d\n", i+1, resultarr[i]);
    }

    //real life example of converting celsius into dahrenheit using function
    float celsiustofahrenheit(float celsius){
        return (celsius * 9/5) + 32;
    }
    float celsius = 37.0;
    float fahrenheit = celsiustofahrenheit(celsius);
    printf("%.2f celsius is equal to%.2f fahrenheit\n", celsius, fahrenheit);
    //if we want to convert fahrenheit into celsius, it will be return (fahrenheit - 32) * 5/9


    // pass by value - basically function gets a copy of the value, is called pass by value, if function changes the copy, the original variable will not be affected
    int x = 5;
    printf("Before calling the function, x = %d\n", x);
    void changeValue(int x){
        x = 10;
        printf("inside the function, x = %d\n", x);

    }
    changeValue(x);
    printf("After calling the function, x = %d\n", x);
    //Here, when we call changeValue(x), the value of x (5) is copied into the function parameter x.
    // The parameter x inside changeValue() is a separate local variable that exists only within that function. It has its own memory location.
    // When we change x to 10 inside the function, only the copied value is modified. The original variable x in main() remains unchanged. Once the function finishes execution, its local variable x is destroyed.
    // Therefore: Before function call: x = 5, Inside the function:  x = 10, After function call:  x = 5

    //pass by reference - basically function gets the address of the variable, is called pass by reference, if function changes the value of the variable, the original variable will be affected
    int y = 5;
    printf("Before calling the function, y = %d\n", y);
    void changeValueByReference(int *y){
        *y = 10;
        printf("inside the function, y = %d\n", *y);

    }
    changeValueByReference(&y);
    printf("after calling the function, y = %d\n", y);
    //Here, when we call changeValueByReference(&y), we pass the address of the variable y to the function. Inside the function, we use a pointer parameter (int *y) to access the original variable's memory location. When we change the value of *y to 10, it directly modifies the original variable y in main(). Therefore, after the function call, y is now 10.


    //swapping two variables using function
    void swap(int *a, int *b){
        int temp = *a;
        *a = *b;
        *b = temp;
    }
    int a = 3, b = 4;
    printf("Before swapping, a = %d, b = %d\n", a,b);
    swap(&a, &b);
    printf("After swapping, a = %d, b = %d\n", a,b);
    //here, using pointers, we can swap the values of two variables by passing their addresses to the function. the function uses a temporary variable to hold one of the values while it performs the swap. after the function call, the original variables a & b have their values swapped.


    //example - with pointers a function can return more than one value
    void minmax(int arr1[], int size, int *min, int *max){
        *min = arr1[0];
        *max = arr1[0];
        for(int i=1; i<size; i++){
            if(arr1[i] < *min){
                *min = arr1[i];
            }
            if(arr1[i] > *max){
                *max = arr1[i];
            }
        }
    }

    int arr1[] = {3,6,1,53,85,15,9,25,34,12};
    int min, max;
    minmax(arr1,10, &min, &max);
    printf("minimum value is %d\n", min);
    printf("maximum value is %d\n", max);

    return 0;
}
