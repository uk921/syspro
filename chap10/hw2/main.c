#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void addq(struct node *head, struct node *tail, int data) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;

    if (head->next == NULL) {
        head->next = new_node;
        tail->next = new_node;
    } else {
        tail->next->next = new_node;
        tail->next = new_node;
    }
}

int delete(struct node *head, struct node *tail) {
    struct node *temp = head->next;
    int val = temp->data;

    head->next = temp->next;
    if (head->next == NULL) {
        tail->next = NULL;
    }
    free(temp);
    return val;
}

int main() {
    struct node head, tail;
    head.next = NULL;
    tail.next = NULL;
    int data;

    while (scanf("%d", &data) == 1 && data > 0) {
        addq(&head, &tail, data);
    }

    printf("Print queue\n");
    while (head.next != NULL) {
        printf("%d\n", delete(&head, &tail));
    }

    return 0;
}
