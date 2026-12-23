#include <stdio.h>

int main()
{
    //scopes - variables are only accessible inside the region tey are created is called scope, local scope and global scope are two types of scopes
    //local scope - variables are only accessible inside the function they are created, for example, if we create a variable inside a function, it will not be acccessible outside the function, called local scope
    void myfun(){
        int x = 5;
        printf("inside the function, x = %d\n", x);
    }
    myfun();
    //this will give an error if we try to access x outside the function, because x is only accessible inside the function myfun(), it has local scope
    //here, x is local variable, it is created inside the function myfun()

    //block scope - variables are only accessible inside the block they are created, for example, if we create a variable inside a block, it will not be acccessible outside the block, called block scope
    int y = 10;
    {
        int z = 17;
        printf("inside the block, y = %d, z = %d\n", y, z); //give an error
        printf("inside the block, y = %d\n", y); //this will work because y is accessible inside the block, it has block scope
    }
    //this will give an error if we try to access z outside the block, because z is only accessible inside the block, it has block scope

    //global scope - variables are accessible anywhere in the program, if we create a variable outside any function, it will be accessible anywhere in the program, called global scope
    int w = 20;
    printf("outside the block, w = %d\n", w); //this will work because w is accessible anywhere in the program, it has global scope
    

    //naming variable - 1. if we use same name for a variable inside and outside a function, it will treat them both as different variables.
    int x = 5;
    void myfun1(){
        int x = 10;
        printf("inside the function, x = %d\n", x);
    }
    myfun1();
    printf("outside the function, x = %d\n", x);


    //example of usnig functions to preform calculations and return the result
    int calculate(int x, int y, int z, int w, int v){
        return x + y * z - w / v;

    }
    int resultarr[4];
    resultarr[0]= calculate(1,3,5,7,9);
    resultarr[1]= calculate(2,4,6,8,10);
    resultarr[2]= calculate(3,5,7,9,11);
    resultarr[3]= calculate(4,6,8,10,2);
    for(int i = 0; i < 4; i++){
        printf("the result of calculation %d is %d\n", i+1, resultarr[i]);
    }



    return 0;
}