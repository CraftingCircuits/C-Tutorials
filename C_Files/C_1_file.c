#include <stdio.h>

int main()
{
    // c files are used to store the implementation of functions, variables and other code that can be used in other files.
    // create files with .c extension and header files with .h extension
    // create file - FILE *file = fopen("C_Files/C_1_file.c", "w"); //create file in write mode
    // open file - FILE *file = fopen("C_Files/C_1_file.c", "r"); //open file in read mode
    // close file - fclose(file); //close the file
    // edit file - FILE *file = fopen("C_Files/C_1_file.c", "a"); //open file in append mode, write to the end of the file
    // delete file - remove("C_Files/C_1_file.c"); //delete the file
    // rename file - rename("C_Files/C_1_file.c", "C_Files/C_1_file_renamed.c"); //rename the file
    // check if file exists - FILE *file = fopen("C_Files/C_1_file.c", "r"); if (file == NULL) { /* file does not exist */ } else { /* file exists */ fclose(file); }
    // check if file is empty - FILE *file = fopen("C_Files/C_1_file.c", "r"); if (file == NULL) { /* file does not exist */ } else { /* file exists */ fclose(file); }

    // here, FILE is data type defined in stdio.h, it is a structure that contains information about the file and fopen() is a function that opens the file and returns a pointer to the FILE structure, fclose() is a function that closes the file and frees the memory allocated for the FILE structure
    // we can also use fptr to point to the file, FILE *fptr = fopen("C_Files/C_1_file.c", "r"); //open the file in read mode, we can use fptr to read from the file, and also write to the file, fptr is a pointer to the FILE structure
    // we can use fptr to read from the file using fscanf() and write to the file using fprintf(), we can also use fptr to check if the file is empty using feof() function, feof() returns a non-zero value if the end of the file is reached, otherwise it returns 0


    // create a file
    FILE *file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_2_file.c", "w"); // create a file in write mode
    // FILE *file = fopen("C:\\C_Files\\C_3_file.c", "w"); // create a file in write mode, using '\\' to avoid escape sequence error
    if (file == NULL){
        printf("Error creating file\n");
        return 1;
    }
    fclose(file); //close the file, it makes sure that the file is saved and no data is lost, it also frees the memory allocated for the FILE structure
    printf("File created successfully\n");


    // write to a file
    //uncomment the required code to write to the file, and check how it works one by one

    file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_2_file.c", "w"); // open the file in write mode
    // to write content in file, use fprintf() function, and add the pointer variable to the file, fprintf(file, "content"); //write content to the file
    fprintf(file, "This is a test file\n"); //write content to the file
    fclose(file); //close the file, it makes sure that the file is saved and no data is lost, it also frees the memory allocated for the FILE structure

    // fprintf(file, "Reading and writing to files in C is easy!"); //using pointer variable to write content to the file, here pointer variable is file, it points to the file that we created earlier and we can use it to write content to the file
    // fclose(file); 

    // fputs("This is a last text is gone saved.\n", file); //using fputs to write content to the file
    // fclose(file);


    // append to a file
    file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_2_file.c", "a"); // open the file in append mode
    fprintf(file, "This is the content that is appended to the file\n"); // append content to the file
    fclose(file);
    //here, if the file does not exist, it will be created, a new file with appended content


    //read a file
    file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_2_file.c", "r"); // open the file in read mode
    if (file == NULL){
        printf("Error opeining file\n");
        return 1;
    }
    printf("File content: \n");

    // read the file character by character using fgetc() function, which reads a single character from the file and returns it as an integer, at the end of the file, it returns EOF(end of file) which is a constant defined in stdio.h
    char ch;
    while ((ch = fgetc(file)) != EOF){ // read the file character by character until end of file is reached
        printf("%c", ch); // print the character to the console
    }


    // we can also read the file line by line using fgets() function, which reads a single line from the file and stores it in a string, at the end of the file, it returns NULL
    // char str[100];
    // while (fgets(str, 100, file) != NULL){ // read the file line by line until end of file is reached
    //     printf("%s", str); // print the string to the console
    // }
    // here, also without using while loop, it will only read the fisrt line of the file, "fgets(str, 100, file);"
    


   
    return 0;
}