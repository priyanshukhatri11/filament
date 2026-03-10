#include <stdio.h>

int main() {
    char str[100];
    int i = 0, j = 0;

    printf("Enter string: ");
    scanf("%s", str);

    while(str[j] != '\0') {
        j++;
    }

    j--; 

   
    while(i < j) {
        if(str[i] != str[j]) {
            printf("The given string is not a Palindrome.");
            return 0;
        }
        i++;
        j--;
    }

    printf("The given string is a Palindrome.");

    return 0;
}