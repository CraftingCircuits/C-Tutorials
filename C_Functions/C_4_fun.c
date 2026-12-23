#include <stdio.h>
#include <stdlib.h>

//math function - use math.h header file for ath function in c language
#include <math.h>

int main()
{
    //example of math function 
    // square root function - sqrt()
    double num = 64.0;
    double result = sqrt(num);
    printf("The square root of %.2f is %.2f\n", num, result);

    //round a number - round()
    printf("\n");
    double num1 = 15.25;
    double roundedNum = round(num1);
    printf("The rounded value of %.2f is %.2f\n", num1, roundedNum);

    //power function - pow()
    printf("\n");
    int base = 2;
    int exponent = 8;
    int powerResult = pow(base, exponent);
    printf("%d raised to the power of %d is %d\n", base, exponent, powerResult);

    //absolute value function - fabs()
    printf("\n");
    double num2 = -13.67;
    double absoluteValue = fabs(num2);
    printf("The absolute value of %.2f is %.2f\n", num2, absoluteValue);

    //trigonometric functions - sin(), cos(), tan()
    printf("\n");
    double angle = 45.0; //angle in degrees
    double radians = angle * (M_PI / 180.0);
    double sineValue = sin(radians);
    double cosineValue = cos(radians);
    double tangentValue = tan(radians);
    printf("Sine of %.2f degrees is %.2f\n", angle, sineValue);
    printf("Cosine of %.2f degrees is %.2f\n", angle, cosineValue);
    printf("Tangent of %.2f degrees is %.2f\n", angle, tangentValue);

    //logarithmic functions - log(), log10()
    printf("\n");
    double num3 = 100.0;
    double naturalLogValue = log(num3);
    double log10Value = log10(num3);
    printf("Natural logarithm of %.2f is %.2f\n", num3, naturalLogValue);
    printf("Base-10 logarithm of %.2f is %.2f\n", num3, log10Value);

    //ceiling and floor functions - ceil(), floor()
    printf("\n");
    double num4 = 8.9;
    double ceilingValue = ceil(num4);
    double floorValue = floor(num4);
    printf("Ceiling value of %.2f is %.2f\n", num4, ceilingValue);
    printf("Floor value of %.2f is %.2f\n", num4, floorValue);

    //random number generation - rand()
    printf("\n");
    int randomNum = rand() % 100; //generate random number between 0 and 99
    printf("Random number between 0 and 99: %d\n", randomNum);

    //example - calculating the area of circle
    printf("\n");
    double radius = 5.0;
    double area = M_PI * radius * radius;
    printf("The area of a circle with radius %.2f is %.2f\n", radius, area );

    
  
    

    

    return 0;
}