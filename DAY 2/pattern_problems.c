//matrix index pattern
#include <stdio.h>

int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i = 0; i<n;i++,printf("\n"))
    {
        for(j=0;j<n;j++)
        printf("%d%d ",i,j);
        
    }
}

//matrix star pattern
#include <stdio.h>

int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i = 0; i<n;i++,printf("\n"))
    {
        for(j=0;j<n;j++)
        printf("* ");
        
    }
}

// x pattern
#include <stdio.h>

int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i = 0; i<n;i++,printf("\n"))
    {
        for(j=0;j<n;j++)
        if(i== j || i+j == n-1)
        printf("%d",j);
        else
        printf(" ");
        
    }   
}

// box pattern
#include <stdio.h>

int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i = 0; i<n;i++,printf("\n"))
    {
        for(j=0;j<n;j++)
        if(i==0 || i == n-1 || j == 0 || j== n-1)
        printf("* ");
        else
        printf("  ");
        
    }
}


// reverse the number
#include <stdio.h>
int main()
{
    int n,sum=0;
    scanf("%d",&n);
    while(n!=0)
    {
        sum = sum*10+(n%10);
        n /= 10;
        
    }
    printf("%d",sum);
}


// array
#include <stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    for(i=0;i<n;i++)
    printf("%d ",arr[i]);

}
