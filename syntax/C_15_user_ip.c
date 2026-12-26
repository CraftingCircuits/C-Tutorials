#include <stdio.h>

int main()
{
    //user input - to take input from user, use scanf() function, it takes two arguments, first is the format specifier and second is the address of the variable where the input will be stored
    int age;
    printf("Enter your age:");
    scanf("%d", &age);

    //it also llows multiple inputs
    printf("\n"); 
    char name;
    printf("Enter your name:");
    scanf("%c", &name);
    printf("Your name is %c and your age is %d", name, age);
    scanf("%c %d", &name, &age);
    
    //take string input from user, use %s format specifier, it will take input until space is encountered
    printf("\n");
    char str[100];
    printf("Enter your name:");
    scanf("%s", str);
    //here, we don't need to use '&' reference operator for string input as it is already a pointer to the first element of the array
    printf("Your name is %s and your age is %d", str, age);

    //here, we can also use fgets() function to take string input from user, it takes two arguments, first is the pointer to the array where the input will be stored and second is the size of the array
    printf("\n");
    char str2[100];
    printf("\nEnter your name:");
    fgets(str2, sizeof(str2), stdin);
    //here, we need to use 'sizeof' operator to get the size of the array
    printf("Your name is %s and your age is %d", str2, age);



    //here, when a variable is created, a memory address is assigned to the variable, the memory address is the location of where the variable is stored on the computer's memory, we can use '&' reference operator to get the memory address of the variable, and we can use '%p' format specifier to print the memory address of the variable
    //You should also note that &myAge is often called a "pointer". A pointer basically stores the memory address of a variable as its value. To print pointer values, we use the %p format specifier.
    //The memory address is in hexadecimal form (0x..). You will probably not get the same result in your program, as this depends on where the variable is stored on your computer.

    return 0;
}