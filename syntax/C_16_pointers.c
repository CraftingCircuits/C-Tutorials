#include <stdio.h>

int main()
{
    // pointers are variables that stores the address of another variable
    // pointer varibale points to a variable of a specific data type, and is created using * operator
    int num = 10;
    
    printf("%d\n", num); //prints the value of num
    printf("%p\n", &num); //prints the address of num, here %p is used to print the address of a variable, and &num is used to get the address of num

    //we can also create a pointer variable that points to a address of a variable, and we can use the pointer variable to access the value of the variable it points to
    int *ptr = &num;
    printf("%p\n", ptr); //prints the address of num
    
    //we can also use the * operator to access the value of the variable it points to
    printf("%d\n", *ptr); //prints the value of num

    //here, when we change the position of * operator, it wil give us the address of the pointer variable, and not the value of the variable it points to
    int* ptr2 = &num;
    //observe the difference between *ptr2 and *&ptr2, *ptr2 gives the value of num, and *&ptr2 gives the address of num
    printf("%p\n", ptr2); //prints the address of num
    printf("%p\n", &ptr2); //prints the address of the pointer variable ptr2
    printf("%d\n", *ptr2); //prints the value of num
    printf("%d\n", num); //prints the value of num
    printf("%d\n", *(&num)); //prints the value of num, here &num gives the address of num, and *(&num) gives the value of num
    printf("%d\n", *(&ptr2)); //prints the value of ptr2, here &ptr2 gives the address of ptr2, and *(&ptr2) gives the value of ptr2
    printf("%p\n", *&ptr2); //prints the address of num, here &ptr2 gives the address of ptr2, and *(&ptr2) gives the value of ptr2, which is the address of num


    // there are two ways to declare a pointer variable, one is int *ptr and the other is int* ptr, both are valid and mean the same thing, but the first one is more common and preferred. - both do the same thing
    //if we declare more then one pointer variable, in a single line we need a * before each variable name, otherwise it will be treated as a normal variable
    int *ptr3, *ptr4;
    
    return 0;
}