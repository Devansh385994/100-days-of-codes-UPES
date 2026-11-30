#include <stdio.h>
//to add content to a existing file
int main()
{
    char ap[100];
    printf("enter append text:");
    scanf("%[^\n]",&ap);
    char ch;
    FILE *fptr=fopen("data.txt","a");
    fputs(ap,fptr);
    fclose(fptr);
    printf("file updated successfully with append text");
}
