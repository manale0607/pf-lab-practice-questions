#include <stdio.h>
int main() {
    int A[5][5], B[5][5];
    int rows, cols, i, j, k;
    int isZero = 1, isIdentity = 1, isDiagonal = 1, isScalar = 1;
    int isUpper = 1, isLower = 1, isSym = 1, isSkew = 1;
    int isSingular = 0, isEqual = 1, isIdempotent = 1, isNilpotent = 1;
    int det = 0;
    char choice;
    printf("Enter number of rows and columns (up to 5): ");
    scanf("%d %d", &rows, &cols);
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);
    printf("\nMatrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%5d", A[i][j]);
        printf("\n");
    }
    printf("\nDo you want to compare with another matrix? ");
    scanf(" %c", &choice);

    if (choice == 'y' || choice == 'Y') {
        int r2, c2;
        printf("Enter rows and columns for Matrix B: ");
        scanf("%d %d", &r2, &c2);
        if (r2 != rows || c2 != cols) {
            printf("Matrices are not equal\n");
            isEqual = 0;
        } else {
            printf("Enter elements of Matrix B:\n");
            for (i = 0; i < rows; i++)
                for (j = 0; j < cols; j++)
                    scanf("%d", &B[i]);
            for (i = 0; i < rows; i++)
                for (j = 0; j < cols; j++)
                    if (A[i][j] != B[i][j])
                        isEqual = 0;
        }
    }
    if (rows == cols)
        printf("\n Square Matrix\n");
    else
        printf("\n Rectangular Matrix\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            if (A[i][j] != 0)
                isZero = 0;
    if (isZero)
        printf(" Zero Matrix\n");
    if (rows == cols) {
        for (i = 0; i < rows; i++) {
            for (j = 0; j < cols; j++) {
                if (i != j && A[i][j] != 0)
                    isDiagonal = isScalar = isIdentity = 0;
                if (i == j && A[i][j] != 1)
                    isIdentity = 0;
                if (i == j && A[i][j] != A[0][0])
                    isScalar = 0;
                if (i > j && A[i][j] != 0)
                    isUpper = 0;
                if (i < j && A[i][j] != 0)
                    isLower = 0;
                if (A[i][j] != A[j][i])
                    isSym = 0;
                if (A[i][j] != -A[j][i])
                    isSkew = 0;
            }
        }
        if (isDiagonal) printf(" Diagonal Matrix\n");
        if (isScalar) printf(" Scalar Matrix\n");
        if (isIdentity) printf(" Identity Matrix\n");
        if (isUpper) printf(" Upper Triangular Matrix\n");
        if (isLower) printf(" Lower Triangular Matrix\n");
        if (isSym) printf(" Symmetric Matrix\n");
        if (isSkew) printf(" Skew-Symmetric Matrix\n");
    }
    if (rows == 1 && cols > 1)
        printf(" Row Matrix\n");
    if (cols == 1 && rows > 1)
        printf(" Column Matrix\n");
    if (isZero)
        printf(" Null Matrix\n");
    if (rows == cols && rows == 2)
        det = A[0][0]*A[1][1] - A[0][1]*A[1][0];
    else if (rows == cols && rows == 3)
        det = A[0][0]*(A[1][1]*A[2][2] - A[1][2]*A[2][1]) -
              A[0][1]*(A[1][0]*A[2][2] - A[1][2]*A[2][0]) +
              A[0][2]*(A[1][0]*A[2][1] - A[1][1]*A[2][0]);
    if (rows == cols) {
        if (det == 0)
            printf("Singular Matrix\n");
        else
            printf(" Non-Singular Matrix (Det = %d)\n", det);
    }
    if (rows == cols) {
        int C[5][5] = {0};
        for (i = 0; i < rows; i++)
            for (j = 0; j < cols; j++)
                for (k = 0; k < cols; k++)
                    C[i][j] += A[i][k] * A[k][j];
        for (i = 0; i < rows; i++)
            for (j = 0; j < cols; j++)
                if (C[i][j] != A[i][j])
                    isIdempotent = 0;

        if (isIdempotent)
            printf(" Idempotent Matrix\n");
        int Z = 1;
        for (i = 0; i < rows; i++)
            for (j = 0; j < cols; j++)
                if (C[i][j] != 0)
                    Z = 0;
        if (Z)
            printf(" Nilpotent Matrix (A² = 0)\n");
    }
    if (choice == 'y' || choice == 'Y') {
        if (isEqual)
            printf(" Both Matrices are Equal\n");
        else
            printf(" Matrices are NOT Equal\n");
    }
    return 0;
}

