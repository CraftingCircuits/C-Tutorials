#include <stdio.h>

int main()
{
    //if else statement in C - used to execute a block of code if a specified condition is true, and another block of code if the condition is false
    //if else statement supports some comaprisions, <, >, <=, >=, ==, !=
    /* Use if to specify a block of code to be executed, if a specified condition is true
    Use else to specify a block of code to be executed, if the same condition is false
    Use else if to specify a new condition to test, if the first condition is false
    Use switch to specify many alternative blocks of code to be executed */

    //if statement 
    int a = 10;
    if(a > 5)
    {
        printf("a is greater than 5\n");
    }

    // using boolean variable to check the condition
    bool isTure = true;
    if(isTure)
    {
        printf("isTure is true\n");
    }
    else
    {
        printf("isTure is false\n");
    }

    //else statement - specifies a block of code to be executed if the condition is false 
    if(a<5){
        printf("a is less than 5\n");
    }
    else{
        printf("a is greater than 5\n");
    }
    // using boolean variable to check the condition
    bool isTrue = true;
    if(isTrue){
        printf("isTure is true\n");
    }
    else{
        printf("isTure is false\n");
    }


    //else if statement - specifies a block of new conditions to test if th first condition is false. it can be use to check multiple conditions, one after another.
    int b = 20;
    if(b < 0){
        printf("negative \n");
    }
    else if(b > 0){
        printf("positive \n");
    }
    else{
        printf("zero");
    }
    // using boolean variable to check the condition
    bool isPositive = b > 0;
    bool isNegative = b < 0;
    if(isPositive){
        printf("b is positive\n");
    }
    else if(isNegative){
        printf("b is negative\n");
    }
    else{
        printf("b is zero\n");
    }



    //=======================================================================================
    // short hand if..else (ternary operator) - it returns a value based on a condition, if the condition is tru, it returns the first value, otherwise, it returns the second value
    // syntax - variable = (condition) ? expressionTure : expressionFalse;
    int c = 25;
    (c > 0) ? printf("Positive\n") : printf("Negative\n");


    // Nested if statement - place an if inside another if, called nested if, used to check for a condition only if another condition is already true.
    int d = 20;
    int e = 30;
    int f = 40;
    if(f > d){
        printf("f is greater than d\n");

        if (f > e){
            printf("f is greater than e\n");
        }
        else{
            printf("f is less than e\n");
        }
    }
    else{
        printf("e is greater than d and f\n");
    }


    //=================================================================================================
    //logical operators in conditions - used to combine or reverse conditions
    /* && AND - all conditions must be true
       || OR - at least one condition must be true
       ! NOT - reverse a condition*/

    // AND - &&
    int g = 80;
    int h = 50;
    if( g > h && g > 40){
        printf("g is more than 40 and 50\n");
    }

    // OR - ||
    if( g > h || h > g){
        printf("g is greater than h\n");
    }

    // NOT - !
    if(!(g < h)){
        printf("g is not less than h\n");
    }


    //====================================================================================
    //example - an ATM checking whether a user can withdraw money.
   
    int cardActive = 1;
    int pinCorrect = 1;
    int balance = 10000;
    int amount = 5000;
    int dailyLimit = 10000;

    // && = AND
    if (cardActive && pinCorrect)
    {
        printf("Card verified successfully.\n");

        // Nested if
        if (amount <= balance && amount <= dailyLimit)
        {
            printf("Withdrawal successful.\n");
            balance = balance - amount;

            printf("Remaining balance: %d\n", balance);
        }
        else if (amount > balance)
        {
            printf("Insufficient balance.\n");
        }
        else if (amount > dailyLimit)
        {
            printf("Daily withdrawal limit exceeded.\n");
        }
        else
        {
            printf("Withdrawal cannot be processed.\n");
        }
    }
    else if (!cardActive || !pinCorrect)
    {
        // ! = NOT
        // || = OR
        printf("ATM access denied.\n");

        if (!cardActive)
        {
            printf("Your card is inactive.\n");
        }
        else if (!pinCorrect)
        {
            printf("Incorrect PIN.\n");
        }
        else
        {
            printf("Invalid card details.\n");
        }
    }
    else
    {
        printf("Unknown error.\n");
    }



    // example - College exam result & eligibility
    int attendance = 82;
    int internalPassed = 1;
    int finalMarks = 65;
    int failedSubject = 0;
    // Change the values below to test different conditions:
    // attendance < 75 or internalPassed = 0 → Not eligible
    // failedSubject = 1 → Failed subject
    // finalMarks >= 90 → A+, >= 75 → A, >= 60 → B, otherwise → C

    // Student must have at least 75% attendance
    // AND must pass internal assessment.
    if (attendance >= 75 && internalPassed)
    {
        printf("Student is eligible for the final exam.\n");

        // Nested if
        if (!failedSubject)
        {
            printf("Student has no failed subjects.\n");

            if (finalMarks >= 90)
            {
                printf("Grade: A+\n");
            }
            else if (finalMarks >= 75)
            {
                printf("Grade: A\n");
            }
            else if (finalMarks >= 60)
            {
                printf("Grade: B\n");
            }
            else
            {
                printf("Grade: C\n");
            }
        }
        else
        {
            printf("Student has a failed subject.\n");
        }
    }
    else if (attendance < 75 || !internalPassed)
    {
        printf("Student is not eligible for the final exam.\n");

        if (attendance < 75)
        {
            printf("Reason: Attendance is below 75%%.\n");
        }
        else if (!internalPassed)
        {
            printf("Reason: Internal assessment was not passed.\n");
        }
        else
        {
            printf("Multiple eligibility requirements were not satisfied.\n");
        }
    }
    else
    {
        printf("Eligibility status could not be determined.\n");
    }

    return 0;
}