#include <stdio.h>

struct Input {
    int A, B;
};

struct Operations {
    int add;
    int sub;
    int mul;
    float div;
};

struct Display {
    void (*show)(float);
};

void showResult(float result) {
    printf("Result = %.2f\n", result);
}

int main() {
    struct Input in;
    struct Operations op;
    struct Display d;
    int choice;

    d.show = showResult;

    do {
        printf("\n--- Simple Calculator ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%d %d", &in.A, &in.B);
        }

        switch (choice) {
            case 1:
                op.add = in.A + in.B;
                d.show(op.add);
                break;

            case 2:
                op.sub = in.A - in.B;
                d.show(op.sub);
                break;

            case 3:
                op.mul = in.A * in.B;
                d.show(op.mul);
                break;

            case 4:
                if (in.B != 0) {
                    op.div = (float)in.A / in.B;
                    d.show(op.div);
                } else {
                    printf("Error: Division by zero not allowed.\n");
                }
                break;

            case 5:
                printf("Exiting the program.\n");
                break;

            default:
                printf("Invalid choice! Please select from the menu.\n");
        }
    } while (choice != 5);

    return 0;
}
