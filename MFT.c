#include<stdio.h>
int main(){
    int blockSize,memAvailable,numP;
    int totalIF=0,totalEF=0;

    printf("Enter total memory available (in Bytes): ");
    scanf("%d",&memAvailable);

    printf("Enter block size (in Bytes): ");
    scanf("%d",&blockSize);

    printf("Enter the number of Processes: ");
    scanf("%d",&numP);

    int p[numP];
    int internalFrag[numP];
    int allocate[numP];

    for(int i=0; i<numP; i++){
        printf("Enter memory required for process %d: ",i+1);
        scanf("%d",&p[i]);
    }

    int blockAvailable = memAvailable/blockSize;
    printf("No of blocks available in memory: %d",blockAvailable);

    //output

    int usedBlock=0;
    printf("\n\nProcess\tMemory required\tAllocated\tInternal Fragmentation\n");
    for(int i=0; i<numP; i++){
        if(usedBlock<blockAvailable && p[i]<=blockSize){
            usedBlock++;
            allocate[i]=1;
            internalFrag[i]=blockSize-p[i];
            totalIF += internalFrag[i];
        }
    }

    usedBlock=0;
    for(int i=0; i<numP; i++){
        printf("%d\t\t%d\t",i+1,p[i]);
        if(allocate[i]==1){
            printf("YES\t\t");
        }
        else{
            printf("NO\t\t");
        }
        printf("%d\n",internalFrag[i]);
        
        if(usedBlock>=blockAvailable){
        printf("\nMemory is full. Remaining processes cannot be allocated...");
        break;
        }
    usedBlock++;
    }

    totalEF = memAvailable - (blockAvailable*blockSize);
    printf("\nTOTAL\n");
    printf("Total internal fragmentation: %d",totalIF);
    printf("\nTotal external fragmentation: %d",totalEF);

    return 0;
}