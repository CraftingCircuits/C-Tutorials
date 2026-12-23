#include <stdio.h>

int main()
{
    //poniter arithmetic, changing the value of the pointer to make it point to a different element in memory
    int arr[5] = {1,2,3,4,5};
    int *ptr = arr; // points to arr[0]
    printf("%d\n", *ptr); //1
    printf("%p\n", ptr); //address of arr[0]
    printf("%d\n", *(ptr+1)); //2
    printf("%p\n", ptr+1); //address of arr[1]

    //increament and decreament of pointer
    printf("%d\n", *ptr); // 1
    ptr++;
    printf("%d\n", *ptr); // 2
    ptr--;
    printf("%d\n", *ptr); // 1

    ptr += 3;
    printf("%d\n", *ptr); // 4

    //pointer subtraction / distance between two pointers
    int *ptr1 = &arr[0];
    int *ptr2 = &arr[4];
    int dis = ptr2 - ptr1;
    printf("%d\n", dis); //4

    //pointer erithmetic depends on the data type of the pointer, 
    //by adding 1 to a pointer,it moves forward by the size of the thing it points to, here, it moves forward by 4 bytes, because it is an int pointer
    //for int pointer, it moves forward by 4 bytes
    //for char pointer, it moves forward by 1 byte
    //e.g. for memory address 1000, int* pointer will move to 1004 and char* pointer will move to 1001

    int arr1[4] = {1,2,3,4};
    char arr2[] = "abcd";

    int *ptr3 = arr1;
    char *ptr4 = arr2;

    printf("%p\n", ptr3); //address of arr1[0]
    printf("%p\n", ptr4); //address of arr2[0]
    printf("%p\n", ptr3+1); //address of arr1[1], moves forward by 4 bytes
    printf("%p\n", ptr4+1); //address of arr2[1], moves forward by 1 byte

    //looping with pointer arithmetic
    int arr3[5] = {1,2,3,4,5};
    int *ptr5 = arr3;
    for(int i = 0; i < 5; i++){
        printf("%d ", *(ptr5+i));
    }

    // or
    printf("\n");
    for(int i = 0; i < 5; i++){
        printf("%d ", *ptr5);
        ptr5++;
    }




    return 0;
}