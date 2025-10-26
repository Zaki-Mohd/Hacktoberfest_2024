#include <stdio.h>

void printStars(int rows);
void printNumbers(int rows);
void printCharacters(int rows);
void printPyramid(int rows);
void printDiamond(int rows);
void printTriangle(int rows);
void printHollowSquare(int rows);

int main() {
    int choice, rows;

    printf("Choose a pattern to print:\n");
    printf("1. Stars\n");
    printf("2. Numbers\n");
    printf("3. Characters\n");
    printf("4. Pyramid\n");
    printf("5. Diamond\n");
    printf("6. Right Triangle\n");
    printf("7. Hollow Square\n");

    printf("Enter your choice (1-7): ");
    scanf("%d", &choice);

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    switch (choice) {
        case 1: printStars(rows); break;
        case 2: printNumbers(rows); break;
        case 3: printCharacters(rows); break;
        case 4: printPyramid(rows); break;
        case 5: printDiamond(rows); break;
        case 6: printTriangle(rows); break;
        case 7: printHollowSquare(rows); break;
        default: printf("Invalid choice!\n");
    }

    return 0;
}

void printStars(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void printNumbers(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
}

void printCharacters(int rows) {
    char ch = 'A';
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%c ", ch);
            ch++;
            if (ch > 'Z') ch = 'A';
        }
        printf("\n");
    }
}

void printPyramid(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = i; j < rows; j++) printf(" ");
        for (int k = 1; k <= (2*i - 1); k++) printf("*");
        printf("\n");
    }
}

void printDiamond(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = i; j < rows; j++) printf(" ");
        for (int k = 1; k <= (2*i - 1); k++) printf("*");
        printf("\n");
    }
    for (int i = rows-1; i >= 1; i--) {
        for (int j = rows; j > i; j--) printf(" ");
        for (int k = 1; k <= (2*i - 1); k++) printf("*");
        printf("\n");
    }
}

void printTriangle(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
}

void printHollowSquare(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows; j++) {
            if (i == 1 || i == rows || j == 1 || j == rows) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
}
