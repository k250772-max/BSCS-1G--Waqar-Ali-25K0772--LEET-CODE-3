#include <stdio.h>

int main() {
    int n,i,j;
    printf("Enter size of matrix: ");
    scanf("%d", &n);

    int matrix[n][n];

   
    printf("Enter matrix elements:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);

    
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

   
    for(i = 0; i < n; i++) {
        for(j = 0; j < n / 2; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][n - j - 1];
            matrix[i][n - j - 1] = temp;
        }
    }

    printf("Rotated matrix by 90 degrees clockwise:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}

