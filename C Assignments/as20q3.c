#include<stdio.h>
int main()
{
    char x;
    printf("Enter A Character: ");
    scanf("%c",&x);
    
    switch(x)
    {
        case 65 ... 90 :
            printf("Uppercase\n");
            break;
        case 97 ... 122 :
            printf("Lowercase\n");
            break;
        default :
            printf("Special Character\n");
            break;
    }
    return 0;
}