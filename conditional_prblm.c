//Program 1. to print numbers from 1 to 10

#include <stdio.h>

int main() {

    int start , end , i;

    scanf("%d",&start);
    scanf("%d",&end);
    for(i=start ; i <= end ; i++)
        printf("%d\n",i);
    return 0;
}






//Program 2. to print even numbers from 0 to 20

#include <stdio.h>

int main() {

    int start , end , i;

    scanf("%d",&start);
    scanf("%d",&end);
    for(i=start ; i <= end ; i++)
        if(i % 2 == 0)
            printf("%d\n",i);
    return 0;
}






//Problem 3. print 30 odd numbers


#include <stdio.h>

int main() {

    for(int i=0 ; i <= 30 ; i++)
        if(i % 2 != 0)
            printf("\n%d\n",i);
    return 0;
}











//Problem 4. Print the sum of first 10 natural numbers
#include <stdio.h>

int main() {
    int sum = 0;
    //scanf("%d",&n);
    printf("The first 10 natural numbers : ");
    for(int i = 1; i <= 10 ; i++  )
    {
        sum = sum + i;
        printf(" %d ",i);
        
    }

    printf("\nThe sum is : %d",sum);
        
    
    return 0;
}   








//Program 5. print the count of first 10 whole numbers

#include <stdio.h>

int main() {
    int count = 0;
    //scanf("%d",&n);
    printf("The first 10 whole numbers : ");
    for(int i = 0; i < 10 ; i++  )
    {
        count = count + 1;
        printf(" %d ",i);
        
    }

    printf("\nThe Count is : %d",count);
        
    
    return 0;
}
