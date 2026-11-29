#include <stdio.h>
//to print the repeated number in the array
int main()
{
    int n;
    printf("enter the size of array:");
    scanf("%d",&n);
    int a[n];
    printf("enter array:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }int temp=a[0];
    for(int i=1;i<n;i++){
        if(temp==a[i]){
            printf("%d",a[i]);
        }else{temp=a[i];}
    }
}
