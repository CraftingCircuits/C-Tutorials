#include <stdio.h>

int main()
{
    //Operators in C - used to perform operations on variables and values
    //Arithmetic OPerators: +, -, *, /, %
    // + Addition operator adds two operands 
    int a = 5;
    int b = 3;
    int c = a + b;
    printf("Addition: %d\n", c);
    // we can also use addition operator as ++
    a++; // increment operator increases the value of a by 1
    printf("Increment: %d\n", a);

    // - Subtraction operator subtracts two operands
    int d = a - b;
    printf("Subtraction: %d\n", d);
    // we can also use subtraction operator as --
    a--; // decrement operator decreases the value of a by 1
    printf("Decrement: %d\n", a);

    // * Multiplication operator multiplies two operands
    int e = a * b;
    printf("Multiplication: %d\n", e);

    // / Division operator divides two operands
    int f = a / b;
    printf("Division: %d\n", f);

    // % Modulus operator returns the remainder of the division of two operands
    int g = a % b;
    printf("Modulus: %d\n", g);


    //Assignment OPerators: =. +=, -=, *=, /=, %=
    // = Assignment operator assigns the value of the right operand to the left operand 
    int h = 10;
    printf("Assignment: %d\n", h);
    // we can also use assignment operator as +=, -=, *=, /=, %=
    h += 5; // h = h + 5
    printf("Addition Assignment: %d\n", h);
    h -= 3; // h = h - 3
    printf("Subtraction Assignment: %d\n", h);
    h *= 2; // h = h * 2
    printf("Multiplication Assignment: %d\n", h);
    h /= 4; // h = h / 4
    printf("Division Assignment: %d\n", h);
    h %= 3; // h = h % 3
    printf("Modulus Assignment: %d\n", h);
    h &= 2; // h = h & 2
    printf("Bitwise AND Assignment: %d\n", h);
    h |= 1; // h = h | 1
    printf("Bitwise OR Assignment: %d\n", h);
    h ^= 3; // h = h ^ 3
    printf("Bitwise XOR Assignment: %d\n", h);
    h >>= 2; // h = h >> 2
    printf("Right Shift Assignment: %d\n", h);
    h <<= 1; // h = h << 1
    printf("Left Shift Assignment: %d\n", h);

    //example 
    int amount = 1000;
    amount += 500; // amount = amount + 500
    printf("Total amount: %d\n", amount); // result will be 1500 it adds 500 to the value of amount 1000 to give result 1500


    // Comparision Operators: ==, !=, >, <, >=, <=
    // == Equal to operator checks if two operands are equal or not, if yes then condition becomes true.
    int i = 5;
    int j = 5;
    if(i == j)
    {
        printf("Equal to: %d and %d are equal\n", i, j);
    }
    else
    {
        printf("Equal to: %d and %d are not equal\n", i, j);
    }
    if(i != j)
    {
        printf("Not Equal to: %d and %d are not equal\n", i, j);
    }
    else
    {
        printf("Not Equal to: %d and %d are equal\n", i, j);
    }
    if(i > j)
    {
        printf("Greater than: %d is greater than %d\n", i, j);
    }
    else
    {
        printf("Greater than: %d is not greater than %d\n", i, j);
    }
    if(i < j)
    {
        printf("Less than: %d is less than %d\n", i, j);
    }
    else
    {
        printf("Less than: %d is not less than %d\n", i, j);
    }
    if(i >= j)
    {
        printf("Greater than or equal to: %d is greater than or equal to %d\n", i, j);
    }
    else
    {
        printf("Greater than or equal to: %d is not greater than or equal to %d\n", i, j);
    }
    if(i <= j)
    {
        printf("Less than or equal to: %d is less than or equal to %d\n", i, j);
    }
    else
    {
        printf("Less than or equal to: %d is not less than or equal to %d\n", i, j);
    }

    //example
    int maxscore = 700;
    int userscore = 300;
    if(userscore >= maxscore)
    {
        printf("User has passed the exam\n");
    }
    else
    {
        printf("User has failed the exam\n");
    }


    // Logical Operators: &&, ||, ! 
    int k = 5;
    int l = 10;
    // && Logical AND operator returns true if both the operands are true
    if(k > 0 && l > 0)
    {
        printf("Logical AND: Both k and l are positive numbers\n");
    }
    else
    {
        printf("Logical AND: Either k or l is not a positive number\n");
    }
    // || Logical OR operator returns true if either of the operands is true
    if(k > 0 || l < 0)
    {
        printf("Logical OR: Either k is positive or l is negative\n");
    }
    else
    {
        printf("Logical OR: Both k and l are not positive numbers\n");
    }
    // ! Logical NOT operator returns true if the operand is false
    if(!(k < 0))
    {
        printf("Logical NOT: k is not a negative number\n");
    }
    else
    {
        printf("Logical NOT: k is a negative number\n");
    }

    //example
    int age = 18;
    if(age >= 18 && age <= 60)
    {
        printf("User is eligible to work\n");
    }
    else
    {
        printf("User is not eligible to work\n");
    }

    //example
    int loggedIn = 1;
    int admin = 0;
    printf("User: %d\n", loggedIn && admin);
    printf("admin: %d\n", loggedIn || admin);
    printf("not admin: %d\n", !admin);
    printf("not loggedIn: %d\n", !loggedIn);


    // Bitwise Operators: &, |, ^, ~, <<, >>
    int x = 5; // 0101 in binary
    int y = 3; // 0011 in binary
    // & Bitwise AND operator performs AND operation on each bit of the operands
    int z = x & y; // 0001 in binary
    printf("Bitwise AND: %d\n", z);
    // | Bitwise OR operator performs OR operation on each bit of the operands
    z = x | y; // 0111 in binary
    printf("Bitwise OR: %d\n", z);
    // ^ Bitwise XOR operator performs XOR operation on each bit of the operands
    z = x ^ y; // 0110 in binary
    printf("Bitwise XOR: %d\n", z);
    // ~ Bitwise NOT operator performs NOT operation on each bit of the operand
    z = ~x; // 1010 in binary
    printf("Bitwise NOT: %d\n", z);
    // << Bitwise left shift operator shifts the bits of the operand to the left by the specified number of positions
    z = x << 1; // 1010 in binary
    printf("Bitwise Left Shift: %d\n", z);
    // >> Bitwise right shift operator shifts the bits of the operand to the right by the specified number of positions
    z = x >> 1; // 0010 in binary
    printf("Bitwise Right Shift: %d\n", z);


    //example
    int m = 5; // 0101 in binary
    int n = 3; // 0011 in binary
    printf("Bitwise AND: %d\n", m & n); // 0001 in binary
    printf("Bitwise OR: %d\n", m | n); // 0111
    printf("Bitwise XOR: %d\n", m ^ n); // 0110
    printf("Bitwise NOT: %d\n", ~m); // 1010
    printf("Bitwise Left Shift: %d\n", m << 1); // 1010
    printf("Bitwise Right Shift: %d\n", n >> 1); // 0010
    printf("Bitwise AND Assignment: %d\n", m &= n); // 0001
    printf("Bitwise OR Assignment: %d\n", m |= n); // 0111
    printf("Bitwise XOR Assignment: %d\n", m ^= n); // 0110
    printf("Bitwise Left Shift Assignment: %d\n", m <<= 1); // 1010
    printf("Bitwise Right Shift Assignment: %d\n", m >>= 1); // 0010


    // Operator Precedence and Associativity - determines the order in which operators are evaluated in an expression
    int o = 5;
    int p = 10;
    int q = 15;
    printf("Operator Precedence: %d\n", o + p * q); // result will be 155 it first multiplies p and q and then adds o to the result
    printf("Operator Associativity: %d\n", o + p - q); // result will be 0 it first adds o and p and then subtracts q from the result

    // order of operations
    /* () parentheses
       *, /, % - left to right - multiply, divide, and modulo
       +, - - left to right - add and subtract
       >, <, >=, <= - left to right - relational operators
       ==, != - left to right - equality/comparision
       && - logical AND
       || - logical OR
       = - assignment 
       */

    // example - calculate the total cost of an item
    int price = 100;
    int shippingCost = 5;
    int quantity = 5;
    int totalCost = price * quantity + shippingCost; // total cost = price * quantity + shipping cost
    printf("Total cost: %d\n", totalCost); // result will be 505 it multiplies price and quantity, then adds shipping cost


    return 0;
}