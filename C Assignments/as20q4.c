#include <stdio.h>
int main()
{
    char x;
    printf("Enter A Character: ");
    scanf("%c", &x);
    switch (x)
    {
    case 65: case 69: case 73: case 79: case 85:
        printf("Vowel\n");
        break;
    case 97: case 101: case 105: case 111: case 117: 
        printf("Vowel\n");
        break;
    default:
        printf("Special Character\n");
        break;
    }
    return 0;
}