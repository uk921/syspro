#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void push(struct node *top, int data) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = top->next;
    top->next = new_node;
}

int pop(struct node *top) {
    struct node *temp = top->next;
    int val = temp->data;
    top->next = temp->next;
    free(temp);
    return val;
}

int main() {
    struct node top;
    top.next = NULL;
    int data;

    while (scanf("%d", &data) == 1 && data > 0) {
        push(&top, data);
    }

    printf("Print stack\n");
    while (top.next != NULL) {
        printf("%d\n", pop(&top));
    }

    return 0;
}
