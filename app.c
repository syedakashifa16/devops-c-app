#include <stdio.h>

int main() {
    printf("Welcome to DevOps C App\n");
    return 0;
}
#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
}

int main() {
    printf("Welcome to DevOps C App\n");
    greetUser();
    return 0;
}
void addNumbers() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", a + b);
}
int main() {
    printf("Welcome to DevOps C App\n");
    greetUser();
    addNumbers();
    return 0;
}
void menu() {
    printf("1. Greet User\n");
    printf("2. Exit\n");
}
int main() {
    printf("Welcome to DevOps C App\n");
    menu();
    return 0;
}
