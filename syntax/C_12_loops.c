#include <stdio.h>

int main()
{
    //loops - which can execute a block of code as specified condition is ture
    //while loop - repeats a block of code as long as specified condition is true
    int i = 0;
    while (i < 5){
        printf("%d\n", i);
        i++;
        // if we don't use increament operator, it will never end. 
    }

    //example - countdown
    printf("\n");
    int count = 5;
    while (count > 0){
        printf("%d\n", count);
        count--;

    }
    printf("Happy Birthdayy....\n");

    // if while condition is false, the code inside the loop will never run
    printf("\n");
    while(i<0){
        printf("never print\n");
    }

    //Do - while loop - a variant of the while loop, this will execute the code block once, before checking if the condition is true, then it will repeat the loop as long as the condition is true
    printf("\n");
    do{
        printf("%d\n", i);
        i++;
    }
    while(i<6);
    //here, is the condition is false, the code will still run once,
    printf("\n");
    int j = 10;
    do{
        printf("j is %d\n", j);
        j++;
    }
    while(j<5);


    //example - keep asking the user to enter apositive number
    printf("\n");
    int num;
    do{
        printf("Enter a positive numner: ");
        scanf("%d", &num);
    }
    while(num < 4);


    // for loop statement - used when we know exaclty how many times we want to loop through a block of code
    //print numbers
    printf("\n");
    for(i = 0; i < 5; i++){
        printf("%d\n", i);
    }

    //print even number
    printf("\n");
    for(i = 0; i <= 10; i = i + 2){
        printf("%d\n", i);
    }

    //sum of numbers
    printf("\n");
    int sum = 0;
    for(i = 1; i <= 5; i++){
        sum = sum + i;
    }
    printf("Sum is %d\n", sum);


    //nested loop - the inner loop will be executed one time for each iteration of the outer loop
    printf("\n");
    int a, b;
    for(a = 1; a <= 2; ++a){
        printf("outer: %d\n", a);

        for(b = 1; b <= 3; ++b){
            printf("inner: %d\n", b);
        }
    }

    //example
    printf("\n");
    for(i = 2; i <= 512; i *= 2){
        printf("%d\n", i);
    }

    // break statement used to jump out of a switch statement - can also be used to jump out of loop
    //example
    printf("\n");
    for(i = 0; i < 10; i++){
        if(i == 4){
            break;
        }
        printf("%d\n", i);
    }

    //continue statement used to break one iteration in the loop - bascially to skip that iteration/value, if a particular condition occurs, and continues with the next iteration in the loop
    //example
    printf("\n");
    for(i=0;i<10;i++){
        if(i==4){
            continue;
        }
        printf("%d\n", i);
    }

    //combining break and continue
    //example
    printf("\n");
    for(i=0;i<6;i++){
        if(i==2){
            continue;
        }
        if(i==4){
            break;
        }
        printf("%d\n", i);
    }


    //break and continue in while loop
    printf("\n");
    while(i<10){
        if(i==4){
            break;
        }
        printf("%d\n", i);
        i++;
    }

    //example
    printf("\n");
    int myNum[] = {-5, -4, 0, 2, 9};
    int length = sizeof(myNum) / sizeof(myNum[0]);
    for(i=0;i<length;i++){
        if(myNum[i] < 0){
            continue;
        }
        if(myNum[i] == 0){
            break;
        }
        printf("%d\n", myNum[i]);
    }







     

    return 0;
}