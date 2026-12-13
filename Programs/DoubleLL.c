#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int info;
    struct node *prev;
    struct node *next;
} node;

typedef node *NODE;

NODE getnode() {
    NODE temp = (NODE)malloc(sizeof(node));
    if (temp == NULL) {
        printf("Memory not allocated\n");
        exit(1);
    }
    return temp;
}

void freenode(NODE temp) {
    free(temp);
}

NODE insert(int item, NODE first) {
    NODE temp = getnode();
    temp->info = item;
    temp->prev = NULL;
    temp->next = first;

    if (first != NULL) {
        first->prev = temp;
    }
    return temp;
}

NODE deleteitem(int item, NODE first) {
    if (first == NULL) {
        printf("List empty\n");
        return NULL;
    }

    NODE cur = first;
    while (cur != NULL && cur->info != item) {
        cur = cur->next;
    }

    if (cur == NULL) {
        printf("Item %d not found\n", item);
        return first;
    }

    // If deleting the first node
    if (cur->prev == NULL) {
        first = cur->next;
        if (first != NULL) {
            first->prev = NULL;
        }
    } else {
        (cur->prev)->next = cur->next;
        if (cur->next != NULL) {
            (cur->next)->prev = cur->prev;
        }
    }

    printf("Deleted Node: %d\n", cur->info);
    freenode(cur);
    return first;
}

void display(NODE first) {
    if (first == NULL) {
        printf("\nList is empty\n");
        return;
    }
    NODE cur = first;
    printf("\nList contents:\n");
    while (cur != NULL) {
        printf("%d\n", cur->info);
        cur = cur->next;
    }
}

int main() {
    int n, item;
    NODE first = NULL;

    for (;;) {
        printf("\n1.Insert 2.Delete an item 3.Display 4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &n);

        switch (n) {
            case 1:
                printf("Enter the item to be pushed: ");
                scanf("%d", &item);
                first = insert(item, first);
                break;
            case 2:
                printf("Enter the item to be deleted: ");
                scanf("%d", &item);
                first = deleteitem(item, first);
                break;
            case 3:
                display(first);
                break;
            case 4:
                exit(0);
            default:
                printf("Enter valid option\n");
                break;
        }
    }
    return 0;
}
