#include <stdio.h>

int main() {
    int N, num, i;
    int even_count = 0, odd_count = 0;
    int even_sum = 0, odd_sum = 0, total_sum = 0;
    int largest, smallest;

    printf("Enter the number of inputs (N): ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Invalid input for N.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", N);
    for(i = 0; i < N; i++) {
        scanf("%d", &num);

        if(num % 2 == 0) {
            even_count++;
            even_sum += num;
        } else {
            odd_count++;
            odd_sum += num;
        }

        total_sum += num;

        if(i == 0) {
            largest = smallest = num;
        } else {
            if(num > largest) largest = num;
            if(num < smallest) smallest = num;
        }
    }

    float average = (float)total_sum / N;

    printf("\nEven numbers: %d, Odd numbers: %d\n", even_count, odd_count);
    printf("Sum of even numbers: %d\n", even_sum);
    printf("Sum of odd numbers: %d\n", odd_sum);
    printf("Total sum: %d\n", total_sum);
    printf("Average: %.2f\n", average);
    printf("Largest number: %d\n", largest);
    printf("Smallest number: %d\n", smallest);

    return 0;
}
