#include <stdio.h>

int main()
{
    //arrays-used to store multiple values in a single variable, instead of declaring seperate variables for each value.
    //to create an array - define data type first, then specify the name of the array followed by square brackets[]
    //to insert values to it, use comma-separated list inside curly braces and make sure all values are of the same data type
    //to access the array element, refer to the index number which starts from 0.
    int myNum[] = {1,2,3,4,5};
    printf("%d", myNum[0]);

    //by changing the value of index number, it will give the value from the array accordingly
    //to change an array element, refer to index number and assign new value to it
    myNum[2] = 6;
    printf("\n");
    printf("%d\n", myNum[2]);
    
    //to print whole array use for loop
    printf("\n");
    int i;
    for(i = 0; i < 6; i++){
        printf("%d\n", myNum[i]);
    }

    //we can also define array by asssinging values manually 
    printf("\n");
    int myArr[4];
    myArr[0] = 8;
    myArr[1] = 9;
    myArr[2] = 10;
    myArr[3] = 11;
    for(i=0;i<4;i++){
        printf("%d\n", myArr[i]);
    }

    //the data type of all elements of an array must be same, 
    printf("\n");
    int mynumber[] = {2,4,5.66, 6.3, 5};
    for(i=0;i<6;i++){
        printf("%d\n", mynumber[i]);
    }
    //this can also be used for array loop using for loop
    //here they are converted into integers, but sometimes it might cause an error

    //array size - use sizeof() operator
    printf("\n");
    printf("%d", sizeof(mynumber));
    //here zu used because sizeof() returns a value of type size_t.
    //Think of it like this:
// Data type	printf specifier
// int	            %d
// unsigned int 	%u
// float	        %f
// double	        %f
// char         	%c
// string	        %s
// size_t	        %zu
    //sizeof(myNumbers) gives the total size of the array in bytes, not the number of elements.
    //here it will return 20 becasue each int data type contain 4 bytes, so for 5 elements it will be 20 bytes
    //to know the number of elements an array has, divide the size of array by size of first element
    printf("\n");
    int length = sizeof(mynumber) / sizeof(mynumber[0]);
    printf("%d\n", length);

    //example - calculates the average of different ages
    printf("\n");
    int age[] = {23, 34,56,67,25,95,64};
    float avg, sum = 0;
    int j;
    int size = sizeof(age) / sizeof(age[0]);
    for(j=0;j<size;j++){
        sum += age[j];
    }
    avg = sum / size;
    printf("The average age is: %.2f", avg);

    return 0;
}