#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int count = 0;

    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin); 

    while (*ptr != '\0') {  
        count++;
        ptr++;    
    }

    printf("The length of the string is: %d", count - 1);
    return 0;
}