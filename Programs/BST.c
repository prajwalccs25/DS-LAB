#include <stdio.h>
#include <stdlib.h>

typedef struct bst {
    int data;
    struct bst *left;
    struct bst *right;
} bst;

typedef bst *BST;

BST getnode() {
    BST temp = (BST)malloc(sizeof(bst));
    if (temp == NULL) {
        printf("Memory not allocated\n");
        exit(1);
    }
    return temp;
}

BST create(int item) {
    BST temp = getnode();
    temp->left = NULL;
    temp->right = NULL;
    temp->data = item;
    return temp;
}

BST insert(BST root, int item) {
    if (root == NULL) {
        return create(item);
    }
    if (item < root->data) {
        root->left = insert(root->left, item);
    } else if (item > root->data) {
        root->right = insert(root->right, item);
    }
    return root;
}

void inorder(BST root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(BST root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(BST root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main() {
    int item, c;
    BST root = NULL;

    while (1) {
        printf("\n1.Insert 2.Preorder 3.Inorder 4.Postorder 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                printf("Enter the item to be inserted: ");
                scanf("%d", &item);
                root = insert(root, item); // Fixed function name
                break;
            case 2:
                if (root == NULL) printf("BST empty");
                else preorder(root);
                break;
            case 3:
                if (root == NULL) printf("BST empty");
                else inorder(root);
                break;
            case 4:
                if (root == NULL) printf("BST empty");
                else postorder(root);
                break;
            case 5:
                exit(0);
            default:
                printf("Enter valid option\n");
                break;
        }
    }
    return 0;
}
