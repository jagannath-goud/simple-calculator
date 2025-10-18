#include <stdio.h>

int main() {
    float num1, num2, result;
    int choice;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    // Menu for user to choose operation
    printf("\nSelect the operation to perform:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    // Perform operation based on user choice
    switch (choice) {
        case 1:
            result = num1 + num2;
            printf("\nResult: %.2f + %.2f = %.2f\n", num1, num2, result);
            break;

        case 2:
            result = num1 - num2;
            printf("\nResult: %.2f - %.2f = %.2f\n", num1, num2, result);
            break;

        case 3:
            result = num1 * num2;
            printf("\nResult: %.2f * %.2f = %.2f\n", num1, num2, result);
            break;

        case 4:
            if (num2 != 0)
                result = num1 / num2;
            else {
                printf("\nError: Division by zero is not allowed.\n");
                return 0;
            }
            printf("\nResult: %.2f / %.2f = %.2f\n", num1, num2, result);
            break;

        default:
            printf("\nInvalid choice! Please select between 1 and 4.\n");
    }

    return 0;
}
