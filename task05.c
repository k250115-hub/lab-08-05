#include <stdio.h>

int main() {
    int A[3][3][3];
    int i, j, k, l;
    int identical;

    printf("Enter 27 elements for 3x3x3 array:\n");

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            for(k = 0; k < 3; k++)
                scanf("%d", &A[i][j][k]);

    printf("\nDisplaying Layers:\n");

    for(i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for(j = 0; j < 3; j++) {
            for(k = 0; k < 3; k++)
                printf("%4d", A[i][j][k]);
            printf("\n");
        }
    }

    printf("\nLayer Comparisons:\n");

    for(i = 0; i < 3; i++) {
        for(l = i + 1; l < 3; l++) {
            identical = 1;

            for(j = 0; j < 3; j++) {
                for(k = 0; k < 3; k++) {
                    if(A[i][j][k] != A[l][j][k]) {
                        identical = 0;
                        break;
                    }
                }
                if(!identical)
                    break;
            }

            if(identical)
                printf("Layer %d and Layer %d are IDENTICAL\n", i + 1, l + 1);
            else
                printf("Layer %d and Layer %d are DISTINCT\n", i + 1, l + 1);
        }
    }

    return 0;
}