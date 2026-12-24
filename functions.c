//Problem statement - SVPP colllege wants to recognize the department which has succeeded in getting the maximum number of placements for this academic year. The departments that have participated in the recruitment drive are CSE,ECE, MECH. Help the college find the department getting maximum placements. Check for all the possible output given in the sample snapshot

//Note: If any input is negative, the output should be "Input is Invalid". If all department has equal number of placements, the output should be None of the department has got the highest placement".  

#include<stdio.h>
int main()
{
    int cse , ece , mech;

    printf("Enter the no of students placed in CSE  : ");
    scanf("%d", &cse);

    printf("Enter the no of students placed in ECE  : ");
    scanf("%d", &ece);

    printf("Enter the no of students placed in MECH : ");
    scanf("%d", &mech);

    if (cse < 0 || ece < 0 || mech < 0) 
    {
        printf("Input is Invalid");
    }
    else if (cse == ece && ece == mech) 
    {
        printf("None of the department has got the highest placement");
        
    }
    else if (cse == ece && cse > mech) 
    {
        printf("Highest placement\nCSE\nECE");
    }
    else if (mech == ece && mech > cse) 
    {
        printf("Highest placement\nECE\nMECH");
    }
    else if (cse == mech && cse > ece ) 
    {
        printf("Highest placement\nCSE\nMECH");
    }
    else if (cse > ece && cse > mech) 
    {
           printf("Highest placement CSE");
    }
    else if (ece > cse && ece > mech) 
    {
        printf("Highest placement ECE");
    }
    else if (mech > cse && mech > ece) 
    {
        printf("Highest placement MECH");
    }
    
    return 0;
}










// Problem statement : To check whether given year is leap year or not

#include <stdio.h>
int main()
{
    int year;
    
    scanf("%d",&year);
    
    if(year<=9999)
    {
        if(year % 400 ==  0 || (year % 4 ==0 && year % 100 != 0))
        {
            printf("leap year");
        }
        else
        {
            printf("not leap year");
        }
    }
    return 0;
}








//using functions


#include<stdio.h>

int add(int a, int b, int c)
{
   int result = a + b + c;
   printf("\nAddition of 3 values : %d\n",result);
}

int sub(int a, int b, int c)
{
   int result = a - b - c;
   printf("\nSubtraction of 3 values : %d\n",result);
}

int lower_case()
{
   char i = 'a';
   while (i <= 'z') {
       printf("%c\t", i);
       i++;
   }
}

int upper_case()
{
   char i = 'A';
  
   do {
      printf("%c\t", i);
      i++;
      
   } while (i <= 'Z');
}

int multi(int a, int b)
{
   int result = a * b;
   printf("\nMultipliction of 2 values : %d\n",result);

}

int main()
{
   upper_case();
   printf("\n\n");
   lower_case();
   printf("\n");
   add(10 , 20 , 30);
   sub(20 , 10 , 5);
   multi(10,2);
   
}


