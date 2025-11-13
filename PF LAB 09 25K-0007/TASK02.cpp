#include <stdio.h>

float calculateBonus(float salary) {
    if(salary < 30000) {
        return salary * 0.20;
    } else {
        return salary * 0.10;
    }
}

int main() {
    float salaries[5];
    float totalPayout = 0;
    
    printf("Enter salaries for 5 employees:\n");
    for(int i = 0; i < 5; i++) {
        printf("Employee %d: ", i + 1);
        scanf("%f", &salaries[i]);
    }
    
    printf("\n");
    
    for(int i = 0; i < 5; i++) {
        float bonus = calculateBonus(salaries[i]);
        printf("Employee %d Bonus: %.2f\n", i + 1, bonus);
        totalPayout += (salaries[i] + bonus);
    }
    
    printf("Total Payout: %.2f\n", totalPayout);
    
    return 0;
}