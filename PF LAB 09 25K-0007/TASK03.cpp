#include <stdio.h>

void findTwoRoads(int arr[], int n, int target) {
    int found = 0;
    
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[i] + arr[j] == target) {
                printf("Roads found: Road %d and Road %d\n", i + 1, j + 1);
                printf("Road %d traffic: %d vehicles\n", i + 1, arr[i]);
                printf("Road %d traffic: %d vehicles\n", j + 1, arr[j]);
                printf("Combined traffic: %d vehicles\n", target);
                found = 1;
                return;
            }
        }
    }
    
    if(!found) {
        printf("No matching pair of roads found.\n");
    }
}

int main() {
    int n, target;
    
    printf("Enter number of roads: ");
    scanf("%d", &n);
    
    int traffic[n];
    
    printf("Enter vehicle count for each road:\n");
    for(int i = 0; i < n; i++) {
        printf("Road %d: ", i + 1);
        scanf("%d", &traffic[i]);
    }
    
    printf("Enter target vehicle count: ");
    scanf("%d", &target);
    
    printf("\n");
    findTwoRoads(traffic, n, target);
    
    return 0;
}