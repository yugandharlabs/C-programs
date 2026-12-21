
//If-else conditional statement



//problem 1. checking of two numbers whether its equal or not

#include<stdio.h>

int main()
{
    int number1, number2;

    printf("Enter number1 value : ");
    scanf("%d", &number1);

    printf("Enter number2 value : ");
    scanf("%d", &number2);

    if(number1 == number2)
    {
        printf("Number1 and Number2 are equal");
    }
    else
    {
        printf("Number1 and Number2 are not equal");
    }

    return 0;
}
 





//problem 2. check whether a given num is even or odd

#include<stdio.h>

int main()
{
    int number;

    scanf("%d", &number);

    if(number % 2 == 0)
    {
        printf("%d is an even integer", number);
    }
    else
    {
        printf("%d is an odd integer", number);
    }

    return 0;
}









//program 3. check whether a given num is positive or negtive

#include<stdio.h>

int main()
{
    int number;

    scanf("%d", &number);

    if(number >= 0)
    {
        printf("%d is a positive number", number);
    }
    else
    {
        printf("%d is a negative number", number);
    }

    return 0;
}










// check whether a given year is a leap year or not

#include<stdio.h>

int main()
{
    int year;

    scanf("%d", &year);

    if(year % 400 == 0 ||  (year % 4 == 0 && year % 100 != 0))
    {
        printf("%d is a leap year",year);
    }
    else
    {
        printf("%d is not a leap year", year);
    }

    return 0;
}









//Problem 4.  print the perimeter of rectangle

#include<stdio.h>

int main()
{
    int height,width;
    float perimeter;

    printf("Input the height of the Rectangle : ");
    scanf("%d",&height);

    printf("Input the width of the Rectangle : ");
    scanf("%d",&width);

    perimeter = 2*(height+width);

    printf("Perimeter of the Rectangle is : %2f",perimeter);
    
    return 0;
}
