#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int readArrayFromFile(const char *filename, int arr[], int N) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("Can't open file %s\n", filename);
        return 0;
    }
    for (int i = 0; i < N; i++) {
        fscanf(fp, "%d", &arr[i]);
    }
    fclose(fp);
    return 1;
}

int linearSearch(int* arr, int target, int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int binarySearch(int arr[], int size, int target) {
    int start = 0, end = size - 1;
    while (start <= end) {
        int mid = (start + end) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) start = mid + 1;
        else end = mid - 1;
    }
    return -1;
}

int main() {
    clock_t start, end;
    double time_taken;

    int Key;
    printf("Enter an element to search: ");
    scanf("%d", &Key);

    int n = 10000;
    int arr[n];

    if (readArrayFromFile("D:/Sem-5/DAA/Lab 3-4/best_case_10000", arr, n)) {

        // Linear Search
        start = clock();
        int i = linearSearch(arr, Key, n);
        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC * 1000;
        printf("Linear Search Time: %f ms\n", time_taken);
        if (i != -1)
            printf("Key found at index: %d\n", i);
        else
            printf("Key not found in array\n");

        // Binary Search (if array is sorted)
        start = clock();
        int j = binarySearch(arr, n, Key);
        end = clock();
        time_taken = ((double)(end - start)) / CLOCKS_PER_SEC * 1000;
        printf("Binary Search Time: %f ms\n", time_taken);
        if (j != -1)
            printf("Key found at index: %d\n", j);
        else
            printf("Key not found in array\n");
    }

    return 0;
}
