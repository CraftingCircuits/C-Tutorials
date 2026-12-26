#include <stdio.h>

int main()
{
    // pointers that point to other pointers, also called as pointer to pointer, it is a variable that stores the address of another pointer variable, which in turn stores the address of another variable
    int a = 10;
    int *ptr = &a;
    int **ptr2 = &ptr; // pointer to pointer, it stores the address of ptr, which in turn stores the address of a

    printf("%d\n", a); //10
    printf("%d\n", *ptr); //10
    printf("%d\n", **ptr2); //10
    printf("%p\n", &a); //address of a


    //changing the value of a using pointer to pointer
    **ptr2 = 20;
    printf("%d\n", a); //20


    //example
    int x = 10;
    int *ptr = &x;
    //printing the value of x by derefrencing the ptr
    printf("%d\n", *ptr); //10
    //printing the value of x by derefrencing the ptr2
    int **ptr2 = &ptr;
    printf("%d\n", **ptr2); //10
    

    return 0;
}