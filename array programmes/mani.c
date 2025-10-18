#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the size of the 3x3 matrix for each digit
#define MATRIX_SIZE 3

// Define a structure to store a 3x3 matrix
typedef struct {
    int matrix[MATRIX_SIZE][MATRIX_SIZE];
} DigitMatrix;

// Function to compare two 3x3 matrices and count differences
int count_differences(DigitMatrix m1, DigitMatrix m2) {
    int diff_count = 0;
    for (int i = 0; i < MATRIX_SIZE; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            if (m1.matrix[i][j] != m2.matrix[i][j]) {
                diff_count++;
            }
        }
    }
    return diff_count;
}

// Function to find all valid digits that can be formed by toggling at most one light
void find_valid_digits(DigitMatrix faulty, DigitMatrix valid_digits[], int *valid_digits_count, int *valid_digits_array) {
    *valid_digits_count = 0;
    for (int i = 0; i < 10; i++) {
        if (count_differences(faulty, valid_digits[i]) <= 1) {
            valid_digits_array[*valid_digits_count] = i;
            (*valid_digits_count)++;
        }
    }
}

// Function to calculate the sum of all valid numbers that can be formed
long long sum_of_valid_numbers(DigitMatrix valid_digits[], char faulty_number[3][150], int num_digits) {
    long long total_sum = 0;
    
    // Create a 2D array to store possible digits for each digit position
    int possible_digits[num_digits][10];  // Max 10 digits per position
    int possible_digits_count[num_digits];
    
    // For each faulty digit in the input number, find the valid digits that can be formed
    for (int i = 0; i < num_digits; i++) {
        DigitMatrix faulty;
        int k = 0;
        for (int j = 0; j < MATRIX_SIZE; j++) {
            for (int l = 0; l < MATRIX_SIZE; l++) {
                faulty.matrix[j][l] = faulty_number[j][i * 3 + l] - '0';
            }
        }
        
        find_valid_digits(faulty, valid_digits, &possible_digits_count[i], possible_digits[i]);
        
        if (possible_digits_count[i] == 0) {
            return -1;  // If there are no valid digits, return -1 indicating invalid
        }
    }
    
    // Generate all combinations of valid digits and calculate the sum
    int* indices = (int*)malloc(sizeof(int) * num_digits);
    for (int i = 0; i < num_digits; i++) {
        indices[i] = 0;
    }
    
    while (1) {
        // Calculate the number formed by this combination of digits
        long long number = 0;
        for (int i = 0; i < num_digits; i++) {
            number = number * 10 + possible_digits[i][indices[i]];
        }
        total_sum += number;
        
        // Move to the next combination
        int idx = num_digits - 1;
        while (idx >= 0 && indices[idx] == possible_digits_count[idx] - 1) {
            idx--;
        }
        if (idx < 0) break;
        indices[idx]++;
        for (int i = idx + 1; i < num_digits; i++) {
            indices[i] = 0;
        }
    }
    
    free(indices);
    return total_sum;
}

int main() {
    // Input the 7-segment display for digits 0-9
    char input_matrix[3][30];
    for (int i = 0; i < 3; i++) {
        scanf("%s", input_matrix[i]);
    }
    
    // Create the valid 3x3 matrices for digits 0-9
    DigitMatrix valid_digits[10];
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            for (int k = 0; k < MATRIX_SIZE; k++) {
                valid_digits[i].matrix[j][k] = input_matrix[j][i * 3 + k] - '0';
            }
        }
    }

    // Input the faulty number's 7-segment display
    char faulty_number[3][150];
    for (int i = 0; i < 3; i++) {
        scanf("%s", faulty_number[i]);
    }

    // Calculate the number of digits in the faulty number
    int num_digits = strlen(faulty_number[0]) / 3;
    
    // Calculate the sum of all valid numbers
    long long result = sum_of_valid_numbers(valid_digits, faulty_number, num_digits);
    
    if (result == -1) {
        printf("Invalid\n");
    } else {
        printf("%lld\n", result);
    }
    
    return 0;
}

