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

void Merge(int arr[], int left, int right, int mid){
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int leftarr[n1], rightarr[n2];

    for(i=0; i<n1; i++)
        leftarr[i] = arr[left+i];
    
    for(j=0; j<n2; j++)
        rightarr[j] = arr[mid+1+j];
    
    i =0;
    j =0;
    k =left;
    while(i<n1 && j<n2){
        if(leftarr[i] <= rightarr[j]){
            arr[k] = leftarr[i];
            i++;
        }
        else{
            arr[k] = rightarr[j];
            j++;
        }
        k++;
    }
    while(i<n1){
        arr[k]=leftarr[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k]=rightarr[j];
        j++;
        k++;
    }
}


void MergeSort(int arr[], int left,int right)
{
    if(left < right){
        int mid = left + (right - left) / 2; // first end-left then /2 and then add into start
        // mid = (left + right) / 2;

        MergeSort(arr,left,mid);
        MergeSort(arr,mid+1,right);

        Merge(arr,left,right,mid);

    }
}

void main(){
    clock_t start,end;
    double time_taken;

    int size;
    printf("Enter size of an array :");
    scanf("%d",&size);
    int arr[size];

    if(readArrayFromFile("D:/Sem-5/DAA/Lab 3-4/worst_case_100000",arr,size))
    {
        start = clock();
        MergeSort(arr, 0, size-1);
        end = clock();

        time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;
        printf("Time Taken : %f ms\n",time_taken);
    }

    // for(int i =0;i<n;i++)
    //     printf("%d\t",arr[i]);
    
}
