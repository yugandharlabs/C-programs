#include<stdio.h>

int main() {
    

int n,r,l;
printf("Enter turn number : ");
scanf("%d", &n);

r = n*2 - 2 + 1;
l = r - 1;
   
if(r <= 100)
{
   printf("Left : %d and Right : %d ",l ,r);
}  
else
{
   printf("Book as only 100 pages !!");   
}
return 0;
}



//we have to assign character to bench's in a class room there are 30 benchs every bench need represent in A-Z char 

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    if(n >= 1 && n <= 26)
    {
        printf("%c", 'A' + n - 1);
    }
    else if(n >= 27 && n <= 30)
    {
        printf("%c1", 'A' + (n - 27));
    }
    
    return 0;
}




//sum of two numbers to get target value
#include <stdio.h>
int main()
{
    int n,a;

printf("Enter size of array :");
    scanf("%d",&a);
    int arr[a];

    for(int i = 0 ; i < a;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter sum number :");
    scanf("%d",&n);
    for(int i=0;i<a;i++){
         for(int j=i+1;j<a;j++)
         {
            if(arr[i] + arr[j] == n)
            {
                
                printf("%d %d\n",arr[i],arr[j]);
            }
         }
    }
}






