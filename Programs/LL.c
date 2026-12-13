#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int info;
    struct node *link;
} node;

typedef node *NODE;

NODE getnode() {
NODE temp;
temp = (NODE)malloc(sizeof(node));

if (temp == NULL) {
    printf("Memory not allocated\n");
    exit(1);
}

return temp;
}

void freenode(NODE temp) {
    free(temp);
}

NODE insertatfront(int item, NODE first) {
NODE temp = getnode();

temp->info = item;
temp->link = first;
return temp;
}

NODE insertatany(int item, int posn, NODE first) {
NODE cur, temp;

if (posn < 1) {
    printf("Invalid position\n");
    return first;
}

if (posn == 1) {
    return insertatfront(item, first);
}

cur = first;

for (int count = 1; cur != NULL && count < posn - 1; count++) {
    cur = cur->link;
}

if (cur == NULL) {
    printf("Invalid position\n");
return first;
}

temp = getnode();
temp->info = item;
temp->link = cur->link;
cur->link = temp;

return first;
}

NODE insertatend(int item, NODE first) {
NODE cur, temp;
temp = getnode();
temp->info = item;
temp->link = NULL;

if (first == NULL) {
    return temp;
}
cur = first;
while (cur->link != NULL) {
    cur = cur->link;
}
cur->link = temp;

return first;
}

void display(NODE first) {
NODE cur = first;
if (first == NULL) {
    printf("List is empty\n");
return;
}

while (cur != NULL) {
    printf("ELEMENT: %d\n", cur->info);
cur = cur->link;
}
}

NODE delete(NODE first) {
if (first == NULL) {
    printf("List empty\n");
    return NULL;
}

NODE temp = first;
first = first->link;
printf("Deleted element: %d\n", temp->info);
freenode(temp);

return first;
}

NODE deletespecific(int ele, NODE first) {
NODE cur, prev;

if (first == NULL) {
    printf("List empty\n");
    return NULL;
}

if (first->info == ele) {
    return delete(first);
}

prev = first;
cur = first->link;

while (cur != NULL && cur->info != ele) {
    prev = cur;
    cur = cur->link;
}

if (cur == NULL) {
    printf("Element not found\n");
    return first;
}

prev->link = cur->link;
freenode(cur);
return first;
}

NODE deleterear(NODE first) {
NODE cur, prev;
if (first == NULL) {
printf("List empty\n");
return NULL;
}

if (first->link == NULL) {
    freenode(first);
return NULL;
}

prev = NULL;
cur = first;

while (cur->link != NULL) {
    prev = cur;
    cur = cur->link;
}

printf("Deleted element: %d\n", cur->info);
prev->link = NULL;
freenode(cur);
return first;
}

int main() {
int n, item, posn;
NODE first = NULL;

for (;;) {
    printf("\n1. Insert at front");
    printf("\n2. Insert at any position");
    printf("\n3. Insert at end");
    printf("\n4. Delete at front");
    printf("\n5. Delete specific element");
    printf("\n6. Delete at end");
    printf("\n7. Display");
    printf("\n8. Exit\n");

    printf("\nEnter choice: ");
        scanf("%d", &n);

switch (n) {

case 1:
    printf("Enter item: ");
    scanf("%d", &item);
    first = insertatfront(item, first);
break;

case 2:
    printf("Enter item: ");
    scanf("%d", &item);
    printf("Enter position: ");
    scanf("%d", &posn);
    first = insertatany(item, posn, first);
break;

case 3:
printf("Enter item: ");
    scanf("%d", &item);
first = insertatend(item, first);
break;

case 4:
    first = delete(first);
break;

case 5:
printf("Enter element to delete: ");
scanf("%d", &item);
first = deletespecific(item, first);
break;

case 6:
    first = deleterear(first);
break;

case 7:
    display(first);
break;
case 8:
while (first != NULL) {
    NODE temp = first;
    first = first->link;
    freenode(temp);
    }
exit(0);

default:
printf("Enter valid option\n");
}
}
return 0;
}
