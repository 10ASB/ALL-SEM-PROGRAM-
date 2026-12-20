// Pro 5: Binary Search Tree Insertion and Traversal
#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node *insert(struct Node *root, int value) {
    if (root == NULL) {
        root = malloc(sizeof(struct Node));
        root->data = value; root->left = root->right = NULL;
    } else if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}
void inorder(struct Node *root) {
    if (root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); }
}
int main() {
    struct Node *root = NULL;
    int n, i, value;
    printf("Enter number of nodes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) { printf("Enter value: "); scanf("%d", &value); root = insert(root, value); }
    printf("Inorder traversal: "); inorder(root); printf("\n");
    return 0;
}