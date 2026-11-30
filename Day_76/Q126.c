#include <stdio.h>
//to check if a file exists or not
int main()
{
    char f1[100];
    printf("enter filename:");
    scanf("%[^\n]",&f1);
    char ch;
    FILE *fptr=fopen(f1,"r");
    if(fptr==NULL){
        printf("error in opening file");
    }
    ch=fgetc(fptr);
    while(ch!=EOF){
        printf("%c", ch);
        ch=fgetc(fptr);
    }
    fclose(fptr);
}
