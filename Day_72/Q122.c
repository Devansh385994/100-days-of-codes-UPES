#include <stdio.h>
//to read a file
int main()
{
    FILE *fptr=fopen("info.txt","r");
    char ch;
    while(ch!=EOF){
        if(ch==' '){
            printf("\n");
        }
        ch=fgetc(fptr);
        printf("%c",ch);
    }fclose(fptr);
    return 0;
}
