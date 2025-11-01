#include <stdio.h>
int main() {
    int marks[10], pass[10], fail[10];
    int i, passCount = 0, failCount = 0;
    float passSum = 0, failSum = 0;
    printf("Enter marks for up to 10 students (-1 to stop):\n");
    for(i = 0; i < 10; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
        if(marks[i] == -1)
            break;

        if(marks[i] >= 5 && marks[i] <= 10) {
            pass[passCount++] = marks[i];
            passSum += marks[i];
        }
        else if(marks[i] >= 0 && marks[i] < 5) {
            fail[failCount++] = marks[i];
            failSum += marks[i];
        }
        else
            printf("Invalid mark ignored!\n");
    }
    printf("\nMarks for Passed Students: ");
    for(i = 0; i < passCount; i++)
        printf("%d ", pass[i]);
    printf("\nMarks for Failed Students: ");
    for(i = 0; i < failCount; i++)
        printf("%d ", fail[i]);
    if(passCount > 0)
        printf("\nAverage (Pass): %.2f", passSum / passCount);
    else
        printf("\nAverage (Pass): N/A");
    if(failCount > 0)
        printf("\nAverage (Fail): %.2f\n", failSum / failCount);
    else
        printf("\nAverage (Fail): N/A\n");
    return 0;
}

