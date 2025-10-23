#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, h, i, j, choice, count = 0;

    printf("Dining Philosopher Problem\n");
    printf("Enter the number of philosophers: ");
    scanf("%d", &n);

    printf("How many are hungry: ");
    scanf("%d", &h);
    
    int hungry[h];
    for (i = 0; i < h; i++) {
        printf("Enter philosopher %d position: ", i + 1);
        scanf("%d", &hungry[i]);
    }

    while (1) {
        printf("\n1. One can eat at a time\n2. Two can eat at a time\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Allow one philosopher to eat at a time\n");
                for (i = 0; i < h; i++) {
                    printf("P %d is granted to eat\n", hungry[i]);
                    for (j = 0; j < h; j++) {
                        if (j != i) {
                            printf("P %d is waiting\n", hungry[j]);
                        }
                    }
                }
                break;

            case 2:
                printf("Allow two philosophers to eat at the same time\n");
                count = 1;
                for (i = 0; i < h; i++) {
                    for (j = i + 1; j < h; j++) {
                        int left = hungry[i];
                        int right = hungry[j];

                        if(abs(left-right)!=1 && abs(left-right)!=(n-1)){ 
                            printf("\nCombination %d\n", count++);
                            printf("P %d and P %d are granted to eat\n", left, right);
                            for (int k = 0; k < h; k++) {
                                if (hungry[k]!=left && hungry[k]!=right) {
                                    printf("P %d is waiting\n", hungry[k]);
                                }
                            }
                        }
                    }
                }
                if(count == 1){
                    printf("Neighbouring philosophers cannot eat at the same time.\n");
                }
                break;

            case 3:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}