#include <stdio.h>
#include <string.h>

int main()
{
    //strings - in C, it does not have a string type to easily create string variable, we must use char type and create an array of characters to make a string in C 
    char word[] = "Hello Everyone";
    //to output the string, use %s format specifier 
    printf("%s", word);

    //we can also access a string by refering index number of square braces with the help of %c 
    printf("%c", word[2]);

    //to modify the string, refer index number and assign the new value/characters to it
    printf("\n");
    word[5] = '-';
    printf("%s", word);

    //loop through a string
    printf("\n");
    char car[] = "Jaguar";
    int i;
    for(i=0;i<6;i++){
        printf("%c\n", car[i]);
    }

    //another way of creating strings
    printf("\n");
    char words[] = {'H', 'e', 'l', 'l', 'o', ' ', 'B', 'u', 'd', 'd', 'i', 'e', 's', '\0'};
    printf("%s", words);
    //here, '\0' is used to inform C that this is the end of the string and here you have to end

    //we can also combine characters
    printf("\n");
    char name[] = "John";
    char surname[] = "Cristian";
    printf("%s %s", name, surname);

    //in string - it must be written within quotes, sometimes C will misunderstand the string with special characters amd generate an error
    //solution is to use the backslash escape character which turns special character into string characters
    // '\'' which will include ' single quote 
    // '\"' which will include "  double quote
    // '\\' which will include \ backslash
    char text[] = "Her name is \"Cristian\" Anna.";
    char text2[] = "Her aunt\'s name is Ronnie";
    char text3[] = "She was confused between top \\ tshirt";
    
    //popular escape characters
    // \n - new line 
    // \t - tab 
    // \0 - null character

    //string functions - C has a library of string functions that can be used to manipulate strings, we need to include the string.h header file to use these functions
    //string length - strlen() - returns the length of a string
    printf("\n");
    printf("Length of the string: %lu", strlen(word));
    //here, %lu is used to print the length of the string as it returns an unsigned long integer
    //size of and strlen works differently, size of returns the size of the string in bytes, while strlen returns the length of the string in characters
    //size of also includes the null character '\0' in the counting, 
    printf("\n");
    printf("Size of the string: %lu", sizeof(word));

    //concatenate strings using strcat() - concatenates two strings and returns the concatenated string
    printf("\n");
    char str1[] = "Hello";
    char str2[] = "World";
    strcat(str1, str2);
    printf("%s\n", str1);
    //here, the second string is appended to the first string, and the first string become "HelloWorld" - without space


    //copy string using strcpy() - copies the second string to the first string and returns the copied string
    printf("\n");
    char str3[20];
    char str4[] = "Hello World";
    strcpy(str3, str4);
    printf("%s\n", str3);
    //here, str3[20], 20 is the size of the array, and the second string is copied to the first string, and the first string become "Hello World"

    //compare strings using strcmp() - compares two strings and returns 0 if they are equal, a negative value if the first string is less than the second string, and a positive value if the first string is greater than the second string
    printf("\n");
    char str5[] = "Hello";
    char str6[] = "Hello";
    int result = strcmp(str5, str6);
    if(result == 0){
        printf("Strings are equal\n");
    }else if(result < 0){
        printf("First string is less than second string\n");
    }else{
        printf("First string is greater than second string\n");
    }


    //other important string functions
    //strchr() - returns a pointer to the first occurrence of a character in a string
    //strstr() - returns a pointer to the first occurrence of a substring in a string
    //strtok() - splits a string into tokens based on a delimiter
    //strrev() - reverses a string
    //strlwr() - converts a string to lowercase
    //strupr() - converts a string to uppercase
    //strncat() - concatenates two strings up to a specified number of characters
    //strncpy() - copies a string up to a specified number of characters
    //strspn() - returns the length of the initial segment of a string that consists only of characters in a specified set
    //strcspn() - returns the length of the initial segment of a string that consists only of characters not in a specified set
    //strpbrk() - returns a pointer to the first occurrence of any character in a specified set in a string
    





    

    return 0;
}