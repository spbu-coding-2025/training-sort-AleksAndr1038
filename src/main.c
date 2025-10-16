#include<stdio.h>
#include<stdlib.h>

#define MAX_NUMBERS 100

int main() {
    int rc = 0;
    int quantity_of_element = 0;
    int number = 0;
    int numbers[MAX_NUMBERS];

    while (quantity_of_element < MAX_NUMBERS) {
        rc = scanf("%d", &number);

        if (rc == 1) {
            numbers[quantity_of_element] = number;
            quantity_of_element++;
        }
        else {
            break;
        }
    }

    for (int i = 0; i < quantity_of_element - 1; i++) {
        for (int j = 0; j < quantity_of_element - i - 1; j++) {
            if (numbers[j] > numbers[j + 1]) {
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < quantity_of_element; i++) {
        printf("%d ", numbers[i]);
    }
}