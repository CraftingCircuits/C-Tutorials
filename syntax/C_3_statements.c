#include <stdio.h>

int main()
{
    printf("Here is the example of statements in C programming Language.");
    printf("A statement is a line of code that performs a specific action.\n");
    // a list of instructions that computer follows, in C, these instructions are called statements. 
    // statements are executed in the order one by one, in the same order as they are written.
    // we can use as many printf functions as we want, for new lines we can use \n in the printf function.
    printf("\n");
    // \n is called an escape sequence, it is used to print a new line in the output, if we use two \n in a row, it will create a blank line in the output.
    
    // there are more escape sequences in C programming
    // horizontal tab - \t, creates a tab space in the output
    printf("Hello\tworld ");
    printf("\n");
    // backspace - \b, moves the cursor one space back, it is used to delete the previous character in the output
    printf("Hello\bworld \n");
    // carriage return - \r, moves the cursor to the beginning of the line, it is used to overwrite the previous output in the same line
    printf("Hello\rworld \n");
    // Alter/beep - \a, creates a beep sound in the output, it is used to alert the user of an error or warning
    printf("Hello\a world \n");
    // backslash - \\, creates a backslash in the output, it is used to print backslash in the output
    printf("Hello\\world \n");
    // single quote - \', creates a single quote in the output, it is used to print single quotes in the output
    printf("Hello\'world \n");
    // double quote - \", creates a double quote in the output, it is used to print double quotes in the output
    printf("Hello\"world \n");
    // null character - \0, creates a null character in the output, it is used to terminate a string in C programming
    printf("Hello\0world \n");
    // question mark - \?,creates a question mark in the output, but it is not used very often
    printf("Hello\?world \n");
    // vertical tab - \v, moves the cursor to the next line and adds a vertical space in the output
    printf("Hello\vworld \n");
    // form feed - \f, clears the screen and moves the cursor to the top left corner of the screen 







    return 0;
}