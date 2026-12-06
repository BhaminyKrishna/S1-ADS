// Set Operations Using Bit String
#include <stdio.h>

#define MAX 32

void displaySet(int set[], int n) {
    int first = 1;
    printf("{ ");
    for (int i = 0; i < n; i++) {
        if (set[i]) {
            if (!first) printf(", ");
            printf("%d", i);
            first = 0;
        }
    }
    printf(" }\n");
}

int main() {
    int A[MAX] = {0}, B[MAX] = {0};
    int U, n, value, choice;

    printf("Enter number of elements in universal set (maximum %d): ", MAX);
    scanf("%d", &U);

    if (U < 1 || U > MAX) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter number of elements in set A: ");
    scanf("%d", &n);
    printf("Enter elements of A (from 0 to %d): ", U - 1);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        if (value >= 0 && value < U) A[value] = 1;
    }

    printf("Enter number of elements in set B: ");
    scanf("%d", &n);
    printf("Enter elements of B (from 0 to %d): ", U - 1);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        if (value >= 0 && value < U) B[value] = 1;
    }

    while (1) {
        printf("\n1. Display A and B\n2. Union\n3. Intersection\n4. Difference (A-B)\n5. Complement of A\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 6) break;

        switch (choice) {
            case 1:
                printf("A = "); displaySet(A, U);
                printf("B = "); displaySet(B, U);
                break;
            case 2:
                printf("A union B = { ");
                for (int i = 0; i < U; i++)
                    if (A[i] || B[i]) printf("%d ", i);
                printf("}\n");
                break;
            case 3:
                printf("A intersection B = { ");
                for (int i = 0; i < U; i++)
                    if (A[i] && B[i]) printf("%d ", i);
                printf("}\n");
                break;
            case 4:
                printf("A - B = { ");
                for (int i = 0; i < U; i++)
                    if (A[i] && !B[i]) printf("%d ", i);
                printf("}\n");
                break;
            case 5:
                printf("Complement of A = { ");
                for (int i = 0; i < U; i++)
                    if (!A[i]) printf("%d ", i);
                printf("}\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}
