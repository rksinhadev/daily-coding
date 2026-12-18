#include<stdio.h>
#include<string.h>
void swap_string(char *, char*);
int main()
{
    char str1[20],str2[20];
    printf("Enter 2 Strings");
    fgets(str1,20,stdin);
    fgets(str2,20,stdin);
    str1[strlen(str1)-1]='\0';
    str2[strlen(str2)-1]='\0';
    printf("\nthe original string is: %s and %s",str1,str2);
    swap_string(str1,str2);
    printf("\nthe swapped string is: %s and %s",str1,str2);
    return 0;
}

void swap_string(char *str1, char *str2)
{
    char str3[20];
   strcpy(str3,str1);
   strcpy(str1,str2);
   strcpy(str2,str3);
}
