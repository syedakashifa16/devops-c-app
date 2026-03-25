#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
}

void addNumbers() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", a + b);
}

void menu() {
    printf("1. Greet User\n");
    printf("2. Add Numbers\n");
    printf("3. Exit\n");
}

int main() {
    int choice;

    printf("Welcome to DevOps C App\n");

    while (1) {
        menu();
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            greetUser();
        else if (choice == 2)
            addNumbers();
        else
            break;
    }

    return 0;
}
