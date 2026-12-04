
#include <stdio.h>
#include <ctype.h>

#define MAX 50

char stack[MAX];
int top = -1;

int is_empty() {
    return top == -1;
}

int is_full() {
    return top == MAX - 1;
}

void push(char value) {
    if (is_full()) {
        printf("Stack overflow!\n");
        return;
    }

    stack[++top] = value;
}

char pop() {
    if (is_empty()) {
        printf("Stack is empty!\n");
        return '\0';
    }

    return stack[top--];
}

char peek() {
    if (is_empty()) {
        return '\0';
    }

    return stack[top];
}

void infix_to_postfix(char expression[]) {
    printf("Postfix: ");

    for (int i = 0; expression[i] != '\0'; i++) {
        char c = expression[i];

        if (isalnum((unsigned char)c)) {
            printf("%c", c);
        }
        else if (c == '+' || c == '-') {
            while (!is_empty()) {
                printf("%c", pop());
            }

            push(c);
        }
    }

    while (!is_empty()) {
        printf("%c", pop());
    }

    printf("\n");
}

int main() {
    char expression[200];
    int choice;

    printf("1 - Convert expression\n");
    printf("2 - Test empty\n");
    printf("3 - Test overflow\n");
    printf("Choose: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter infix expression: ");
        scanf("%199s", expression);

        infix_to_postfix(expression);
    }
    else if (choice == 2) {
        pop();
    }
    else if (choice == 3) {
        for (int i = 0; i <= MAX; i++) {
            push('+');
        }
    }
    else {
        printf("Invalid choice!\n");
    }

    while (!is_empty()) {
        pop();
    }

    return 0;
}
