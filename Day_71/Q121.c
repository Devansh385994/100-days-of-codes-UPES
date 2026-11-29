#include <stdio.h>
//to save data in info.txt file
int main()
{
    char a[100];
    printf("name:");
    scanf("%[^\n]",&a);
    int age;
    printf("age:");
    scanf("%d",&age);
    FILE *fptr;
    fptr=fopen("info.txt","w");
    for(int i=0;a[i]!='\n';i++){
        fprintf(fptr,"%c",a[i]);
    }fprintf(fptr,"%d",age);
    fclose(fptr);
    printf("File created successfully! Data written in info.txt");
}
