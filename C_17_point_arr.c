#include <stdio.h>

int main()
{
    // defining an array of integers first,
    int arr[5] = {1,2,3,4,5};
    // loop through the array element and print the value of each element using the array index
    int i;
    for(i=0;i<4;i++){
        printf("%d\n", arr[i]); //prints the value of each element of the array
    }

    // print the address of each element of the array using pointers
    for(i=0;i<4;i++){
        printf("%p\n", &arr[i]); //prints the address of each element of the array
    }

    // here it stores memory address as hexadecimal, where the letters a to f mean 10 to 15, it is because of int type is 4 bytes, so the last number of each element's memory address is different, with an addition of 4
    // the size of array
    printf("%d\n", sizeof(arr)); //prints the size of the array in bytes, here it is 20 bytes, because the size of int is 4 bytes and there are 5 elements in the array, so 4*5 = 20 bytes

    //relation between pointers and arrays, the memory address of furst element of the array and the name of the array are same, they have same memory address
    printf("%p\n", arr); //prints the address of the first element of the array
    printf("%p\n", &arr[0]); //prints the address of the first element of the array, here arr and &arr[0] are same, they have same memory address

    // here, by using * operator also helps to access the first element of the array
    printf("%d\n", *arr); 
    //for rest elements, we can add +1, +2 to the pointer
    printf("%d\n", *(arr+1));
    printf("%d\n", *(arr+2));
    printf("%d\n", *(arr+3));

    //using loop
    
    for(i=0;i<4;i++){
        printf("%d\n", *(arr+i));
    }


    //we can also change the values of the array elements using pointers, by using * operator
    *(arr+2) = 10;
    *arr = 20;
    printf("%d\n", arr[0]); //prints the value of the first element of the array, here it is 20
    printf("%d\n", *(arr+2)); //prints the value of the third element of the array, here it is 10

    //printing whole array
    for(i=0;i<5;i++){
        printf("%d ", arr[i]);
    }

    //observe the difference between arr and &arr,
    printf("\n%p\n", arr); //prints the address of the first element of the array
    printf("%d\n", *arr); //prints the value of the first element of the array
    printf("%p\n", &arr); //prints the address of the whole array, here arr and &arr are different, arr is the address of the first element of the array, and &arr is the address of the whole array
    printf("%p\n", &arr[0]); //prints the address of the first element of the array, here arr and &arr[0] are same, they have same memory address
    printf("%p\n", &arr[1]); //prints the address of the second element of the array
    printf("%p\n", *(arr+1)); //prints the address of the second element of the array, here arr+1 gives the address of the second element of the array, and * gives the value of that address, which is the address of the second element of the array
    printf("%d\n", *(arr+1)); //prints the value of the second element of the array, here arr+1 gives the address of the second element of the array, and * gives the value of that address, which is the value of the second element of the array
    printf("%p\n", arr+2); //prints the address of the third element of the array, here arr+2 gives the address of the third element of the array


    return 0;
}