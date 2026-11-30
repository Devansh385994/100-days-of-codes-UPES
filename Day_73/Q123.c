#include <stdio.h>
//to count the number of characters,words and lines
int main(){
    int c=0;
    int w=1;
    int l=1;
    FILE *fptr;
    fptr=fopen("info.txt","r");
    char ch;
    while(ch!=EOF){
        ch=fgetc(fptr);
        c++;
        if(ch==' '){
            w++;
            c--;
        }if(ch=='\\'){
            w++;
            l++;
        }
    }printf("character: %d\n",c);
    printf("words: %d\n",w);
    printf("lines: %d\n",l);
}
