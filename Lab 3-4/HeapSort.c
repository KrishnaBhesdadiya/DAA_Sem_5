#include <stdio.h>
#include <time.h>

void heapify(int arr[], int n, int i) {
    int largest = i;
    int right = 2 * i + 2;
    int left = 2 * i + 1;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        heapify(arr, n, largest);
    }
}

void HeapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0); // heapify the reduced heap
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}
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

int main() {
    int n;
    printf("Enter size of the array: ");
    scanf("%d", &n);

    int arr[n];
    clock_t start,end;
    double time_taken;

    // printf("Enter elements of the array: ");
    // for (int i = 0; i < n; i++) {
    //     scanf("%d", &arr[i]);
    // }
    if(readArrayFromFile("D:/Sem-5/DAA/Lab 3-4/worst_case_100000",arr,n))
    {
        start = clock();
        HeapSort(arr, n);
        end = clock();

        time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

        printf("time taken : %f ms\n",time_taken);
    }

    // printf("---------Sorted Array------\n");
    // printArray(arr, n);

    return 0;
}
