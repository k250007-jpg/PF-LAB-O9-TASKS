#include <stdio.h>

void inputData(int arr[], int n) {
    printf("Enter patient counts for %d days:\n", n);
    for(int i = 0; i < n; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

float averagePatients(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (float)sum / n;
}

int busiestDay(int arr[], int n) {
    int maxIndex = 0;
    for(int i = 1; i < n; i++) {
        if(arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int slowestDay(int arr[], int n) {
    int minIndex = 0;
    for(int i = 1; i < n; i++) {
        if(arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    return minIndex;
}

int main() {
    int patients[7];
    
    inputData(patients, 7);
    
    float avg = averagePatients(patients, 7);
    int busiest = busiestDay(patients, 7);
    int slowest = slowestDay(patients, 7);
    
    printf("\nAverage Patients per Day: %.2f\n", avg);
    printf("Busiest Day: Day %d (%d patients)\n", busiest + 1, patients[busiest]);
    printf("Slowest Day: Day %d (%d patients)\n", slowest + 1, patients[slowest]);
    
    return 0;
}