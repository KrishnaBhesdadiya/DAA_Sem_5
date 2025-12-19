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


void main(){
    int N;
    printf("Enter size of the array (100, 1000, 10000, 100000) :");
    scanf("%d",&N);
    int arr[N];
    clock_t start,end;
    double time_taken;

    if(N==100){
        int flag  = 1;
        int choice;
        while(flag = 1)
        {
            printf("Enter 1.Best case\n 2.Average Case\n 3.Worst Case\n 4.break the loop");
            scanf("%d",choice);
            switch(choice){
                case 1:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/best_case_100",arr,N);
                    int sort1;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort1);
                    switch(sort1){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }
                    
                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Best case : %f ms\n",time_taken);
                    break;

                case 2:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/avg_case_100",arr,N);
                    int sort2;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort2);
                    switch(sort2){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Average case : %f ms\n",time_taken);
                    break;

                case 3:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/worst_case_100",arr,N);
                    int sort3;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort3);
                    switch(sort3){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Worst case : %f ms\n",time_taken);
                    break;

                case 4:
                    flag = 0;
                    break;

                default:
                    printf("Invalid Choice");
                    break;
            }
        }
        
    }
    else if(N==1000){
        int flag =1;
        int choice;
        while(flag = 1)
        {
            printf("Enter 1.Best case\n 2.Average Case\n 3.Worst Case\n 4.break the loop");
            scanf("%d",choice);
            switch(choice){
            case 1:
                readArrayFromFile("D:/Sem-5/DAA/Lab 3/best_case_1000",arr,N);
                int sort1;
                printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                scanf("%d",&sort1);
                switch(sort1){
                    case 1:
                        start = clock();
                        Bubble_Sort(arr,N);
                        end = clock();
                        break;
                    case 2:
                        start = clock();
                        Insertion_Sort(arr,N);
                        end = clock();
                    default:
                        printf("Invalid Choice");
                        break;
                }

                printArray(arr,N);
                
                time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                printf("Best case : %f ms\n",time_taken);
                break;

            case 2:
                readArrayFromFile("D:/Sem-5/DAA/Lab 3/avg_case_1000",arr,N);
                int sort2;
                printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                scanf("%d",&sort2);
                switch(sort2){
                    case 1:
                        start = clock();
                        Bubble_Sort(arr,N);
                        end = clock();
                        break;
                    case 2:
                        start = clock();
                        Insertion_Sort(arr,N);
                        end = clock();
                    default:
                        printf("Invalid Choice");
                        break;
                }

                printArray(arr,N);
                
                time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                printf("Average case : %f ms\n",time_taken);
                break;

            case 3:
                readArrayFromFile("D:/Sem-5/DAA/Lab 3/worst_case_1000",arr,N);
                int sort3;
                printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                scanf("%d",&sort3);
                switch(sort3){
                    case 1:
                        start = clock();
                        Bubble_Sort(arr,N);
                        end = clock();
                        break;
                    case 2:
                        start = clock();
                        Insertion_Sort(arr,N);
                        end = clock();
                    default:
                        printf("Invalid Choice");
                        break;
                }

                printArray(arr,N);
                
                time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                printf("Worst case : %f ms\n",time_taken);
                break;
            case 4:
                flag = 0;
                break;
            default:
                printf("Invalid Choice");
                break;
        }
        }
        
    }
    else if(N==10000){
        int flag =1;
        int choice;
        while(flag = 1)
        {
            printf("Enter 1.Best case\n 2.Average Case\n 3.Worst Case");
            scanf("%d",choice);
            switch(choice){
                case 1:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/best_case_10000",arr,N);
                    int sort1;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort1);
                    switch(sort1){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }
                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Best case : %f ms\n",time_taken);
                    break;

                case 2:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/avg_case_10000",arr,N);
                    int sort2;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort2);
                    switch(sort2){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Average case : %f ms\n",time_taken);
                    break;

                case 3:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/worst_case_10000",arr,N);
                    int sort3;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort3);
                    switch(sort3){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Worst case : %f ms\n",time_taken);
                    break;
                case 4:
                    flag = 0;
                    break;

                default:
                    printf("Invalid Choice");
                    break;
            }
        }
        
    }
    else if(N==100000){
        int flag = 1;
        int choice;
        while(flag = 1)
        {
            printf("Enter 1.Best case\n 2.Average Case\n 3.Worst Case\n 4.break the loop");
            scanf("%d",choice);
            switch(choice){
                case 1:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/best_case_100000",arr,N);
                    int sort1;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort1);
                    switch(sort1){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Best case : %f ms\n",time_taken);
                    break;

                case 2:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/avg_case_100000",arr,N);
                    int sort2;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort2);
                    switch(sort2){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Average case : %f ms\n",time_taken);
                    break;

                case 3:
                    readArrayFromFile("D:/Sem-5/DAA/Lab 3/worst_case_100000",arr,N);
                    int sort3;
                    printf("Enter 1.Bubble Sort \n 2.Insertion Sort");
                    scanf("%d",&sort3);
                    switch(sort3){
                        case 1:
                            start = clock();
                            Bubble_Sort(arr,N);
                            end = clock();
                            break;
                        case 2:
                            start = clock();
                            Insertion_Sort(arr,N);
                            end = clock();
                        default:
                            printf("Invalid Choice");
                            break;
                    }

                    printArray(arr,N);
                    
                    time_taken = ((double)(end-start))/CLOCKS_PER_SEC *1000;

                    printf("Worst case : %f ms\n",time_taken);
                    break;
                case 4:
                    flag = 0;
                    break;
                default:
                    printf("Invalid Choice");
                    break;
            }
        }
        
    }
    else{
        printf("Enter Valid Size");
    }

    
}


//selection & heap