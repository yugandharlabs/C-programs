//implement a c program to read n numbers  of values in an array and display then in a reverse order

#include<stdio.h>

int main()
{
    int n;
    printf("The no.of element to store in the array :  ");
    scanf("%d",&n);
    int array[n];

    printf("Input %d no.of elements in array : ");
    
    for(int i = 0; i < n ; i++)
    {
        printf("Element - %d : ",i);

         scanf("%d",&array[i]);  
        
    }
    printf("The values store into the array are : ");

    for(int i = 0; i < n ; i++)
    { 
        printf("%d ",array[i]); 
    }

    printf("\nThe values store into the array in reverse array : ");
    for(int i = n-1 ; i >= 0 ; i--)
        {
            printf("%d ",array[i]);
        }


}








//implement a c program to store id num and phn num in array and display it

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    char roll1[20], roll2[20];
    long long phn[2];

    char *roll[] = {roll1, roll2};

    for(int i = 0; i < n; i++)
    {
        printf("Enter Roll Number: ");
        scanf("%19s", roll[i]);

        printf("Enter Phone Number: ");
        scanf("%lld", &phn[i]);
    }

    

    for(int i = 0; i < n; i++)
    {
        printf("\nRoll: %s Phone: %lld\n", roll[i], phn[i]);
    }

    return 0;
}









//implement a c program to sum of all elements in array using function and return sum value

#include<stdio.h>

int sum_of_all()
{
    int n,sum = 0;
    printf("The no.of element to store in the array :  ");
    scanf("%d",&n);
    int array[n];

    printf("Input %d no.of elements in array : \n");
    
    for(int i = 0; i < n ; i++)
    {
        printf("Element - %d : ",i);

         scanf("%d",&array[i]);  
        
    }

    printf("\nSum of all elements store in the array is : ");
    for(int i = 0 ; i < n ; i++)
        {
            sum = sum + array[i];
        }
    printf("%d\n", sum);


}

int main()
{
    sum_of_all();

    return 0;
}










//implement a c program to find no.of duplicate elements in array and return count

#include<stdio.h>

int sum_of_all()
{
    int n,i,count = 0;
    printf("The no.of element to store in the array :  ");
    scanf("%d",&n);
    int array[n];

    printf("Input %d no.of elements in array : \n");
    
    for( i = 0; i < n ; i++)
    {
        printf("Element - %d : ",i);

         scanf("%d",&array[i]);  
         
        
    }

    for( i = 0; i < n ; i++)
    {
             for(int j = i +1; j < n ; j++)
        {
            if (array[i] == array[j]) 
            {
                count = count + 1;
                break;
            }     
        }
    }
        
   

    printf("\nTotal no.of duplicates in the array is : ");

    printf("%d\n", count);


}

int main()
{
    sum_of_all();

    return 0;
}







//implement a c program to find no.of duplicate elements in array and return count if 1 appears 4 times its need to count as 1 only

#include<stdio.h>

int duplicate()
{
    int n,i,j,count = 0;
    printf("The no.of element to store in the array :  ");
    scanf("%d",&n);
    int array[n];

    printf("Input %d no.of elements in array : \n");
    
    for( i = 0; i < n ; i++)
    {
        printf("Element - %d : ",i);

         scanf("%d",&array[i]);  
         
        
    }

    for(i = 0; i < n; i++)
    {
        int found = 0;

        for(j = 0; j < i; j++)
        {
            if(array[i] == array[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 1)
            continue;

        for(j = i + 1; j < n; j++)
        {
            if(array[i] == array[j])
            {
                count++;
                break;
            }
        }
    }
   
        
   

    printf("\nTotal no.of duplicates in the array is : ");

    printf("%d\n", count);


}

int main()
{
    duplicate();

    return 0;
}
