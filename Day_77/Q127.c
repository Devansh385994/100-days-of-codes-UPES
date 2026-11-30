#include <stdio.h>
//to copy the content in uppercase
int main()
{
    char ch;
    FILE *fptr=fopen("input.txt","r");
    FILE *fptr1=fopen("output.txt","w");
    if(fptr==NULL){
        printf("error in opening file");
    }
    ch=fgetc(fptr);
    while(ch!=EOF){
    if(ch>=97&&ch<=122){
        ch-=32;
    }
    fputc(ch, fptr1);
    ch=fgetc(fptr);
    }
    fclose(fptr);
    fclose(fptr1);
}
