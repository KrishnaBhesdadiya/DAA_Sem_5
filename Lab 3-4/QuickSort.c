#include <stdio.h>
#include<time.h>
#include<stdlib.h>

int readArrayFromFile(const char *filename,int arr[],int N){
    FILE *fp = fopen(filename,"r");
    if(!fp){
        printf("Can't open file %s\n",filename);
        return 0;
    }
    for(int i=0;i<N;i++){
        fscanf(fp,"%d",&arr[i]);
    }
    fclose(fp);
    return 1;
}

int pivot(int arr[], int i, int j){
    int p = arr[i];
    int k = i;
    int l = j+1;

    do{
        k = k+1;
    }while(arr[k] <= p && k <= j);

    do{
        l = l-1 ;
    }while(arr[l] > p);

    while(k<l){
        int temp = arr[k];
        arr[k] = arr[l];
        arr[l] = temp;
         do{
            k = k+1;
        }while(arr[k] < p && k <= j);

        do{
            l = l-1 ;
        }while(arr[l] > p);
    }
    int temp = arr[i];
    arr[i] = arr[l];
    arr[l] = temp;
    return l;
}

void QuickSort(int arr[], int i, int j){
    if(i < j){
        int pi = pivot(arr, i, j);
        QuickSort(arr, i, pi-1);
        QuickSort(arr, pi+1, j);
    }
}

void printArray(int arr[], int size){
    for (int i = 0; i < size; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}

void main(){
    clock_t start,end;
    double time_taken;

    int size;
    printf("Enter size of an array :");
    scanf("%d",&size);
    int arr[size];

    // printf("Enter %d elements:\n", size);
    // for (int i = 0; i < size; i++) {
    //     scanf("%d", &arr[i]);
    // }
    if(readArrayFromFile("D:/Sem-5/DAA/Lab 3-4/worst_case_100000",arr,size))
    {
        start = clock();
        QuickSort(arr, 0, size - 1);
        end = clock();

        time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;
        // printArray(arr,size);
        printf("Time Taken : %f ms\n",time_taken);
    }
    else{
        printf("There is something wrong...");
    }

    // printf("Sorted array:\n");
    // printArray(arr, size);

}