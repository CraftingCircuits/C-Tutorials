#include <stdio.h>

int main()
{
    //switch statement - instead of writing many if else, we can use switch statement 
    //switch expression is evaluated once, the value of expression is compared with the value of each case, if there is a match, the associated block of code is executed, the break statement breaks out of the switch bloc and stops the execution, the default statement is optional, it specifies some code to run if there us no case match

    // example
    
    //we can also take inputs from the user,
    int month;
    printf("Enter month number (1-12): ");
    scanf("%d", &month); 
    // or we can assign the value to varibale as well,  int month = 5;
    
    switch(month){
        case 1:
          printf("Jan");
          break;
        case 2:
          printf("Feb");
          break;
        case 3:
          printf("Mar");
          break;
        case 4:
          printf("Apr");
          break;
        case 5:
          printf("May");
          break;
        case 6:
          printf("June");
          break;
        case 7:
          printf("July");
          break;
        case 8:
          printf("Aug");
          break;
        case 9:
          printf("Sep");
          break;
        case 10:
          printf("Oct");
          break;
        case 11:
          printf("Nov");
          break;
        case 12:
          printf("Dec");
          break;

        default:
          printf("Enter valid month number");
        
    } 

    return 0;
}