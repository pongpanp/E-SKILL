#include <stdio.h>
#include <stdlib.h>

int inputNumber(int n) {
    int num;
    do {
        printf("Input Number %d [1-10] ==> ", n);
        if (scanf("%d", &num) != 1) exit(0);
    } while (num < 1 || num > 10);
    return num;
}

int main() {
    int pw, i, choice, a, b, temp;

    for (i = 1; i <= 4; i++) {
        printf("Input Password ==> ");
        if (scanf("%d", &pw) != 1) return 0;
        if (pw == 12345) break;
        if (i < 4) printf("Incorrect password at %d\n", i);
    }

    while (i <= 4) {
        printf("\n.............. Main Menu ..............\n");
        printf("1. +\n2. -\n3. x\n4. div\n5. mod\n6. Exit\n");
        printf("Select to choice ==> ");
        if (scanf("%d", &choice) != 1) return 0;

        if (choice == 6) break;

        if (choice < 1 || choice > 6) {
            printf("<< Please Select Menu 1 - 6 >>\n");
            continue;
        }

        a = inputNumber(1);
        b = inputNumber(2);

        if (choice != 1 && choice != 3 && b > a) {
            temp = a;
            a = b;
            b = temp;
        }

        switch (choice) {
            case 1: printf("%d + %d = %d\n", a, b, a+b); break;
            case 2: printf("%d - %d = %d\n", a, b, a-b); break;
            case 3: printf("%d x %d = %d\n", a, b, a*b); break;
            case 4: printf("%d div %d = %d\n", a, b, a/b); break;
            case 5: printf("%d mod %d = %d\n", a, b, a%b); break;
        }
    }

    printf("<< Bye Bye >>");
    return 0;
}
