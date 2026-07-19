// array problem

#include <stdio.h>

int main()
{
    int n, i;
    scanf("%d", &n);
    int arr[n], sum = 0;
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        sum = sum - arr[i];
        arr[i] = sum;
        printf("%d ", arr[i]);
    }

    return 0;
}

// forward rotation 

#include <stdio.h>
int main()
{
int n,i,rot,temp;
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
scanf("%d",&rot);
rot=rot%n;
while(rot--)
{
    temp=arr[0];
    for(i=0;i<n;i++){
    arr[i]=arr[i+1];
    }
    arr[n-1]=temp;
}
for(i=0;i<n;i++)
printf("%d ",arr[i]);

} 
// backword

#include <stdio.h>
int main()
{
int n,i,rot,temp;
scanf("%d",&n);
int arr[n];
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
scanf("%d",&rot);
rot=rot%n;
while(rot--)
{
    temp=arr[n-1];
    for(i=n-1;i>=0;i--){
    arr[i]=arr[i-1];
    }
    arr[0]=temp;
}
for(i=0;i<n;i++)
printf("%d ",arr[i]);

} 
//multidimension array

#include <stdio.h>
int main()
{
int r,c,i,j;
scanf("%d%d",&r,&c);
int arr[r][c];
for(i=0;i<r;i++)
for(j=0;j<c;j++)
scanf("%d",&arr[i][j]);
}
for(i=0;i<r;i++)
for(j=0;j<c;j++)
printf("%d ",arr[i][j]);

} 

//2D array 
#include <stdio.h>
int main()
{
int n,i,j;
scanf("%d",&n);
int arr[n][n];
for(i=0;i<n;i++)
for(j=0;j<n;j++)
scanf("%d",&arr[i][j]);
}
for(i=0;i<n;i++)
for(j=0;j<n;j++)
printf("%d ",arr[i][j]);

}
