#include <stdio.h>
// name:-arshad ali
// erp:-10280

void printNumbers(int N) {
    for (int i = 1; i <= N; i++) {
        printf("%d ", i);
    }
    printf("\n");
}

void printEvenNumbers(int N) {
    for (int i = 2; i <= N; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
}

void printOddNumbers(int N) {
    for (int i = 1; i <= N; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int choice, N;

    printf("=== MENU ===\n");
    printf("1. Print numbers from 1 to N\n");
    printf("2. Print even numbers up to N\n");
    printf("3. Print odd numbers up to N\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice != 4) {
        printf("Enter the value of N: ");
        scanf("%d", &N);
    }

    switch (choice) {
        case 1:
            printNumbers(N);
            break;
        case 2:
            printEvenNumbers(N);
            break;
        case 3:
            printOddNumbers(N);
            break;
        case 4:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

// output:
// === MENU ===
// 1. Print numbers from 1 to N 
// 2. Print even numbers up to N
// 3. Print odd numbers up to N 
// 4. Exit
// Enter your choice: 1
// Enter the value of N: 5
// 1 2 3 4 5 

// === MENU ===
// 1. Print numbers from 1 to N
// 2. Print even numbers up to N
// 3. Print odd numbers up to N
// 4. Exit
// Enter your choice: 2
// Enter the value of N: 5 
// 2 4 

// === MENU ===
// 1. Print numbers from 1 to N
// 2. Print even numbers up to N
// 3. Print odd numbers up to N
// 4. Exit
// Enter your choice: 3
// Enter the value of N: 10 
// 1 3 5 7 9 