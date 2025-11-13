#include <stdio.h>

void analyzeData(int *arr, int n, int *max, int *min, float *avg) {
    *max = arr[0];
    *min = arr[0];
    int sum = 0;
    
    for(int i = 0; i < n; i++) {
        if(arr[i] > *max) {
            *max = arr[i];
        }
        if(arr[i] < *min) {
            *min = arr[i];
        }
        sum += arr[i];
    }
    
    *avg = (float)sum / n;
}

int main() {
    int n;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d numbers:\n", n);
    for(int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int max, min;
    float avg;
    
    analyzeData(arr, n, &max, &min, &avg);
    
    printf("\nMaximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Average = %.2f\n", avg);
    
    return 0;
}