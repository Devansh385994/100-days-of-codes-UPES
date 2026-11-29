#include <stdio.h>
//to change an input string into a sentence
int main()
{
    char a[100];
    printf("enter string:");
    scanf("%[^\n]",&a);
    for(int i=0;a[i]!='\0';i++){
        if(a[i]==' '){
            if((a[i+1]>=97)&&(a[i+1]<123)){
                a[i+1]-=32;
            }
        }
    }puts(a);
}
