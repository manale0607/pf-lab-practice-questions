#include <stdio.h>
int main() {
    int A[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;
    printf("Enter elements for 3󫢫 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            for (k = 0; k < 3; k++) {
                printf("A[%d][%d][%d]: ", i, j, k);
                scanf("%d", &A[i][j][k]);
            }
    printf("\n=== 3󫢫 Matrix Layers ===\n");
    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        layerSum = 0;
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%5d", A[i][j][k]);
                layerSum += A[i][j][k];
            }
            printf("\n");
        }
        printf(" Sum of Layer %d = %d\n", i + 1, layerSum);
        totalSum += layerSum;
    }
    printf("\nOverall Total (all layers) = %d\n", totalSum);
    return 0;
}

