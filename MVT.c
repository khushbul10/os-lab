#include <stdio.h>
int main() {
    int memSize, totalmem = 0, psize;
    int i = 0;
    int process[10] = {0};
    char choice;

    printf("Enter the total memory available (in Bytes): ");
    scanf("%d", &memSize);

    while (1) {
        printf("Enter the memory required for process %d (in Bytes): ", i + 1);
        scanf("%d", &psize);

        if (totalmem + psize <= memSize) {
            process[i] = psize;
            totalmem += psize;
            printf("Memory is allocated for Process %d\n", i + 1);
            i++;
        } else {
            printf("Memory is full or not enough for Process %d\n", i + 1);
            break;
        }

        printf("Do you want to continue (y/n): ");
        while (getchar() != '\n');
        scanf("%c", &choice);

        if (choice == 'n' || choice == 'N') {
            break;
        }
    }

    printf("\nTotal memory available: %d Bytes\n", memSize);
    printf("PROCESS\tMEMORY ALLOCATED\n");
    for (int j = 0; j < i; j++) {
        printf("%d\t%d\n", j + 1, process[j]);
    }

    printf("Total memory allocated: %d Bytes\n", totalmem);
    printf("Total External Fragmentation: %d Bytes\n", memSize - totalmem);

    return 0;
}