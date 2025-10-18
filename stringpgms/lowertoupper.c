//lower to upper
#include<stdio.h>
int main()
{char str[100];
    int i;
    printf("Enter any string:");
    scanf("%[^\n]",&str);
	for (i = 0; str[i] != '\0'; i++) { 
        // Check if the character is uppercase 
        if (str[i] >= 'a' && str[i] <= 'z') { 
            str[i] = str[i]-32; 
        } 
    } 
    printf("upper case string is:%s",str);
    return 0;
}
