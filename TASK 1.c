#include <stdio.h>
#include <string.h>


int isVowel(char c) {
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        return 1;
    return 0;
}

int main() {
    char str[1000];   
    char vowels[1000]; 
    int vCount = 0,i;    

    printf("Enter a string: ");
    scanf(" %[^\n]", str);  

    
    for ( i = 0; str[i] != '\0'; i++) {
        if (isVowel(str[i])) {
            vowels[vCount++] = str[i];
        }
    }

   
    for ( i = 0; i < vCount / 2; i++) {
        char temp = vowels[i];
        vowels[i] = vowels[vCount - 1 - i];
        vowels[vCount - 1 - i] = temp;
    }

    
    int vIndex = 0;
    for ( i = 0; str[i] != '\0'; i++) {
        if (isVowel(str[i])) {
            str[i] = vowels[vIndex++];
        }
    }

    printf("String after reversing vowels: %s\n", str);

    return 0;
}

