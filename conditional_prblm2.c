// Problem 1. Generate a c program that calculates the product of numbers from 1 to 15 using a while loop


#include <stdio.h>

int main() {
    
    int n ,i = 1 ;
    long long product = 1;

     printf("Curtent number : ");
     scanf("%d",&n);

    while(i <= n)
        {
            product = product * i;
            i++;
        }

    printf("Current product : %lld", product);
    
    return 0;
}






//Problem 2. implement a c program to generate  tables using 3 loops for , while , do-while


//using for loop

#include <stdio.h>

int main() {
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    for(int i = 1; i <= 10; i++)
    {
        printf("\n%d X %d = %d", n, i, n*i);
    }

    return 0;
}

//using while loop

#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Enter the number: ");
    scanf("%d", &n);

    while(i <= 10)
    {
        printf("\n%d X %d = %d", n, i, n*i);
        i++;
    }

    return 0;
}

//using do-while loop

#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Enter the number: ");
    scanf("%d", &n);

    do
    {
        printf("\n%d X %d = %d", n, i, n*i);
        i++;
    }
    while(i <= 10);

    return 0;
}










//Problem 3. implement a c program to generate even number multiplication  tables upto 10


#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 10; i++)
    {
        for(j = 1; j <= 10; j ++)
        {
             if(j % == 0 )
             {  
                  printf("%d X %d = %d\t", j, i, j*i);
              }
        }

        printf("\n");
    }

    return 0;
}
