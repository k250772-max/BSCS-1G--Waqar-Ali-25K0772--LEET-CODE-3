#include <stdio.h>
#include <string.h>

int main() {
    int n,i,j;
    printf("Enter number of words: ");
    scanf("%d", &n);

    char words[n][101]; 
    char x[101] = "";  

    
    for (i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", words[i]);
    }

    
    for (i = 0; i < n; i++) {
        int len = strlen(words[i]);
        int isPal = 1;

        for (j = 0; j < len / 2; j++) {
            if (words[i][j] != words[i][len - j - 1]) {
                isPal = 0;
                break;
            }
        }

        if (isPal) {
            strcpy(x, words[i]); 
            break;
        }
    }

    printf("First palindromic string: %s\n", x);
    return 0;
}

