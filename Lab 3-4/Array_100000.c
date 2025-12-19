#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define N 100000

void write_best_case(){
    FILE *fp = fopen("best_case_100000","w");
    for(int i=0;i<N;i++){
        fprintf(fp,"%d\n",i);
    }
    fclose(fp);
}
void write_worst_case(){
    FILE *fp = fopen("worst_case_100000","w");
    for(int i=N;i>0;i--){
        fprintf(fp,"%d\n",i);
    }
    fclose(fp);
}
void write_avg_case(){
    int arr[N];
    for(int i=1;i<N;i++){
        arr[i-1] = i;
    }

    //Shuffle array
    srand(time(NULL));
    for(int i=N-1;i>0;i--){
        int j = rand() % (i+1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    FILE *fp = fopen("avg_case_100000","w");
    for(int i=0;i<N;i++){
        fprintf(fp,"%d\n",arr[i]);
    }

    fclose(fp);
}

void main(){
    write_best_case();
    write_worst_case();
    write_avg_case();
}