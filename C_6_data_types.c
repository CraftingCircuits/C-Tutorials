#include <stdio.h>
#include <complex.h>
#include <stdnoreturn.h>

_Noreturn void myNoreturnFunc(void)
{
    while (1)
    {
        // infinite loop
    }
}

int main(void)
{
     // basic data types

    // 1. int, size - 2 or 4 bytes, stores whole numbers
    int age = 25;

    // 2. float, size - 4 bytes, stores numbers with decimals
    float pi = 3.14f;

    // 3. double, size - 8 bytes, stores numbers with decimals, more precision
    double e = 2.718281828459045;

    // 4. char, size - 1 byte, stores a single character
    char letter = 'A';

    // 5. void, size - 0 bytes, stores no value,
    // used for functions that do not return a value,
    // or for pointers that don't point to any specific data type.

    // 6. _Bool, size - 1 byte, stores boolean values,
    // true or false, 1 or 0, used for logical operations and conditions.
    _Bool isTrue = 1;
    _Bool isFalse = 0;

    // 7. long, size - 4 or 8 bytes, stores whole numbers,
    // used for larger integers, can be signed or unsigned.
    long bigNum = 1000000L;

    // 8. short, size - 2 bytes, stores whole numbers,
    // used for smaller integers, can be signed or unsigned.
    short smallNum = 100;

    // 9. long long, size - 8 bytes, stores whole numbers,
    // used for very large integers, can be signed or unsigned.
    long long veryBigNum = 1000000000LL;

    // 10. unsigned, stores non-negative whole numbers,
    // can be combined with int, long, short, long long.
    unsigned int positiveNum = 500;
    unsigned long bigPositiveNum = 1000000UL;
    unsigned short smallPositiveNum = 100;
    unsigned long long veryBigPositiveNum = 1000000000ULL;

    // 11. signed, stores both positive and negative whole numbers,
    // can be combined with int, long, short, long long.
    signed int signedNum = -500;
    signed long bigSignedNum = -1000000L;
    signed short smallSignedNum = -100;
    signed long long veryBigSignedNum = -1000000000LL;

    // advanced data types

    // 12. enum, size - implementation-dependent,
    // stores a set of named integer constants,
    // used for defining a set of related values.
    enum colors { RED, GREEN, BLUE };
    enum colors myColor = GREEN;

    // 13. struct, size - varies,
    // stores a collection of variables of different data types,
    // used for grouping related data together.
    struct person
    {
        char name[50];
        int age;
        float height;
    };

    struct person person1 = {"Niyati", 25, 5.2f};

    // 14. union, size - varies,
    // stores a collection of variables of different data types,
    // but only one member is intended to be used at a time.
    // Used for saving memory when only one variable is needed at a time.
    union data
    {
        int i;
        float f;
        char str[20];
    };

    union data myData;
    myData.i = 100;

    // 15. typedef, used for creating new data type names,
    // used for simplifying complex data types.
    typedef unsigned int uint;
    uint myNum = 100;

    // 16. const, used for defining constant values
    // that cannot be modified through the variable.
    const int myConstNum = 100;

    printf("const int: %d\n", myConstNum);

    // 17. volatile, used for defining variables
    // that can be changed by external factors,
    // such as hardware or other threads.
    volatile int myVolatileNum = 100;

    // 18. restrict, used for defining pointers that are
    // the only reference to a variable through that pointer,
    // allowing the compiler to make optimization assumptions.
    int *restrict myRestrictPtr = &myNum;

    // 19. _Complex, used for defining complex numbers,
    // used for mathematical operations involving complex numbers.
    double complex myComplexNum = 1.0 + 2.0 * I;

    // 20. _Imaginary is an optional C feature and is not
    // supported by all compilers.
    // Keeping the original concept here as a comment:
    //
    // _Imaginary float myImaginaryNum = 2.0 * I;

    // 21. _Atomic, used for defining atomic variables
    // that can be accessed safely in concurrent programming.
    _Atomic int myAtomicNum = 100;

    // 22. _Noreturn, used for functions that do not return
    // to the caller, such as functions that terminate the
    // program or run indefinitely.
    //
    // The function is defined above main():
    // myNoreturnFunc();
    //======================================================================================================================================================================================================================
    // format specifiers for diff data types
    
    printf("char: %c\n", letter);
    printf("int: %d\n", age);
    printf("int: %i\n", age);
    printf("float: %f\n", pi);
    printf("double: %f\n", e);
    printf("long: %ld\n", bigNum);
    printf("short: %hd\n", smallNum);
    printf("float: %F\n", pi);

    // string example
    char myString[] = "Hello, C!";
    printf("string: %s\n", myString);

    // additional format specifiers for the examples above
    printf("long long: %lld\n", veryBigNum);
    printf("unsigned int: %u\n", positiveNum);
    printf("unsigned long: %lu\n", bigPositiveNum);
    printf("unsigned short: %hu\n", smallPositiveNum);
    printf("unsigned long long: %llu\n", veryBigPositiveNum);
    printf("signed int: %d\n", signedNum);
    printf("signed long: %ld\n", bigSignedNum);
    printf("signed short: %hd\n", smallSignedNum);
    printf("signed long long: %lld\n", veryBigSignedNum);

    return 0;
}





