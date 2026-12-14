
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 50

typedef struct Node {
    char value;
    struct Node *next;
} Node;

Node *top = NULL;

int is_empty() {
    return top == NULL;
}

int is_full() {
    return 0;
}

void push(char value) {
    Node *new_node = malloc(sizeof(Node));

    if (new_node == NULL) {
        printf("Memory allocation error!\n");
        exit(EXIT_FAILURE);
    }

    new_node->value = value;
    new_node->next = top;
    top = new_node;
}

char pop() {
    if (is_empty()) {
        printf("Stack is empty!\n");
        return '\0';
    }

    Node *temp = top;
    char value = temp->value;

    top = top->next;
    free(temp);

    return value;
}

char peek() {
    if (is_empty()) {
        return '\0';
    }

    return top->value;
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
    printf("2 - Test empty stack\n");
    printf("3 - Test stack overflow\n");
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
