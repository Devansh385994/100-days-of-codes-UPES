#include <stdio.h>
//to copy content from one file to another
int main()
{
    char sf[100];
    char df[100];
    printf("enter source file:");
    scanf("%[^\n]",&sf);
    printf("enter destination file:");
    scanf(" %[^\n]",&df);
    char ch;
    FILE *fptr=fopen(sf,"r");
    FILE *fptr1=fopen(df,"w");
    ch=fgetc(fptr);
    fputc(ch,fptr1);
    while(ch!=EOF){
        ch=fgetc(fptr);
        fputc(ch,fptr1);
    }fclose(fptr);
    fclose(fptr1);
}
