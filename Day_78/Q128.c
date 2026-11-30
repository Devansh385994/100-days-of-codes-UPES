#include <stdio.h>
//to count the number of vowels and consonants in a file
int main()
{
    int c=0,v=0;
    char ch;
    FILE *fptr=fopen("text.txt","r");
    
    if(fptr==NULL){
        printf("error in opening file");
    }
    ch=fgetc(fptr);
    while(ch!=EOF){
    if((ch>=97&&ch<=122)||(ch>=65&&ch<=90)){
        if(ch=='a'||ch=='A'||ch=='e'||ch=='E'||ch=='i'||ch=='I'||ch=='o'||ch=='O'||ch=='u'||ch=='U'){
            v++;
        }
        else{
            c++;
        }
    }
    ch=fgetc(fptr);
    }
    fclose(fptr);
    printf("vowels=%d\nconsonants=%d",v,c);
}
