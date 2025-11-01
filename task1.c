#include <stdio.h>
int main() {
    int A[3][3], trans[3][3], cofactor[3][3], adj[3][3], inverse[3][3];
    float det = 0;
    int i, j, k;
    printf("Enter elements of 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("A[%d][%d]: ", i+1, j+1);
            scanf("%f", &A[i][j]);
        }
    }
    printf("\nOriginal Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.2f", A[i][j]);
        printf("\n");
    }
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            trans[j][i] = A[i][j];
    printf("\nTranspose of Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.2f", trans[i][j]);
        printf("\n");
    }
    for(i = 0; i < 3; i++)
        det += A[0][i] * (A[1][(i+1)%3]*A[2][(i+2)%3] - A[1][(i+2)%3]*A[2][(i+1)%3]);
    printf("\nDeterminant = %.2f\n", det);
    if(det == 0) {
        printf("\nMatrix is singular! Inverse cannot be found.\n");
        return 0;
   }
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            cofactor[i][j] = 
                (A[(i+1)%3][(j+1)%3]*A[(i+2)%3][(j+2)%3]) - 
                (A[(i+1)%3][(j+2)%3]*A[(i+2)%3][(j+1)%3]);
            if((i+j)%2 != 0)
                cofactor[i][j] = -cofactor[i][j];
        }
    }
    printf("\nCofactor Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.2f", cofactor[i][j]);
        printf("\n");
    }
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            adj[j][i] = cofactor[i][j];
    printf("\nAdjoint Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.2f", adj[i][j]);
        printf("\n");
    }
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            inverse[i][j] = adj[i][j] / det;
    printf("\nInverse Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++)
            printf("%8.4f", inverse[i][j]);
        printf("\n");
    }
    return 0;
}

