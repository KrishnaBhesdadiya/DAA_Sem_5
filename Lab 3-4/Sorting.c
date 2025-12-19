#include<stdio.h>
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

void Bubble_Sort(int arr[],int n){
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // swap arr[j] and arr[j+1]
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void Selection_Sort(int arr[], int n){
    int i, j, minIndex,temp;
    for(i=0;i<n-1;i++){
        minIndex = i;
        for(j=1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

void Insertion_Sort(int arr[], int n) {
  int i, key, j;
  for (i = 1; i < n; i++) {
    key = arr[i];
    j = i - 1;

    while (j >= 0 && arr[j] > key) {
      arr[j + 1] = arr[j];
      j = j - 1;
    }
    arr[j + 1] = key;
  }
}

void printArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

#define N 1000

void main(){
    int arr[N];
    clock_t start,end;
    double time_taken;

    if(readArrayFromFile("D:/Sem-5/DAA/Lab 3-4/avg_case_1000",arr,N))
    {
        start = clock();
        Insertion_Sort(arr,N);
        // printArray(arr,N);
        end = clock();

        time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

        printf("Worst case : %f ms\n",time_taken);
    }
    
    
}
