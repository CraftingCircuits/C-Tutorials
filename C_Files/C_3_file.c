#include <stdio.h>

int main()
{
    // example of file functions
    FILE *file;
    char str[100];
    int ch;

    //create a file in write mode
    file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_demo.c", "w");
    
    if(file == NULL){
        printf("Unable to create file.\n");
        return 1;
    }


    //write formatted data using fprints()
    fprintf(file, "This is the first line.\n");
    fprintf(file, "This is the second line.\n");
    fprintf(file, "This is the third line.\n");

    //write a string using fputs()
    fputs("This is the forth line.\n", file);

    //write a string character using fputc()
    fputc('A', file);
    fputc('\n', file);

    // close the file after writing
    fclose(file);

    printf("File created and written successfully. \n");


    //open file in read mode
    file = fopen("C:/Users/Niyati/VS tutorials/C/C_Files/C_demo.c", "r");
    
    if(file == NULL){
        printf("Unable to open file for reading.\n");
        return 1;
    }
    
    printf("\n reading file line by line: \n");

    //read strings or lines using fgets()
    while (fgets(str, sizeof(str), file) != NULL){
        printf("%s", str);
    }

    //check end of file using feof()
    if (feof(file)){
        printf("\nEnd of file reached. \n");
    }

    //move file pointer to the beginnig using rewind()
    rewind(file);

    //read a single character using fgetc()
    ch = fgetc(file);

    if(ch != EOF){
        printf("\n First character: %c\n", ch);
    }

    //move file pointer using fseek()
    fseek(file, 5, SEEK_SET);

    //get current file pointer position using ftell()
    printf("Current position: %ld\n", ftell(file));

    //close the file after reading
    fclose(file);

    printf("\nFile closed successfully \n");

    return 0;
}