#include <stdio.h>
int main() {
    int A[3][3][3];
    int i, j, k, equal;
    printf("Enter elements for 3󫢫 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            for (k = 0; k < 3; k++) {
                printf("A[%d][%d][%d]: ", i, j, k);
                scanf("%d", &A[i][j][k]);
            }
    printf("\n=== Comparing 2D Layers ===\n");
    equal = 1;
    for (j = 0; j < 3; j++)
        for (k = 0; k < 3; k++)
            if (A[0][j][k] != A[1][j][k])
                equal = 0;
    if (equal)
        printf("Layer 1 and Layer 2 are IDENTICAL ?\n");
    else
        printf("Layer 1 and Layer 2 are DISTINCT \n");
    equal = 1;
    for (j = 0; j < 3; j++)
        for (k = 0; k < 3; k++)
            if (A[1][j][k] != A[2][j][k])
                equal = 0;
    if (equal)
        printf("Layer 2 and Layer 3 are IDENTICAL \n");
    else
        printf("Layer 2 and Layer 3 are DISTINCT \n");
    equal = 1;
    for (j = 0; j < 3; j++)
        for (k = 0; k < 3; k++)
            if (A[0][j][k] != A[2][j][k])
                equal = 0;
    if (equal)
        printf("Layer 1 and Layer 3 are IDENTICAL \n");
    else
        printf("Layer 1 and Layer 3 are DISTINCT \n");
    return 0;
}

