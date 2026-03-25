#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left,*right;
};
struct Node* createNode(int data){
    struct Node* newNode= (struct Node*)malloc(sizeof(struct Node));
    newNode-> data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}
void inorder(struct Node* root){
    if (root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
}
void preorder(struct Node* root){
    if(root==NULL){
        return;
    }
    printf("%d",root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct Node* root){
    if(root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d",root->data);
}
void inorderIterative(struct Node* root) {
    struct Node* stack[100];
    int top = -1;
    struct Node* current = root;

    while (current != NULL || top != -1) {
        while (current != NULL) {
            stack[++top] = current;
            current = current->left;
        }
        current = stack[top--];
        printf("%d ", current->data);
        current = current->right;
    }
}
void preorderIterative(struct Node* root) {
    if (root == NULL)
        return;

    struct Node* stack[100];
    int top = -1;
    stack[++top] = root;

    while (top != -1) {
        struct Node* current = stack[top--];
        printf("%d ", current->data);

        if (current->right)
            stack[++top] = current->right;
        if (current->left)
            stack[++top] = current->left;
    }
}
void postorderIterative(struct Node* root) {
    if (root == NULL)
        return;

    struct Node* stack1[100];
    struct Node* stack2[100];
    int top1 = -1, top2 = -1;

    stack1[++top1] = root;

    while (top1 != -1) {
        struct Node* current = stack1[top1--];
        stack2[++top2] = current;

        if (current->left)
            stack1[++top1] = current->left;
        if (current->right)
            stack1[++top1] = current->right;
    }

    while (top2 != -1) {
        printf("%d ", stack2[top2--]->data);
    }
}
int main() {
    struct Node* root = createNode(3);
    root->left = createNode(6);
    root->right = createNode(4);
    root->left->left = createNode(10);
    root->left->right = createNode(5);
    root->left->left->left=createNode(2);
    root->left->left->right=createNode(1);


    printf("Inorder (Recursive): ");
    inorder(root);

    printf("\nPreorder (Recursive): ");
    preorder(root);

    printf("\nPostorder (Recursive): ");
    postorder(root);

    printf("\nInorder (Iterative): ");
    inorderIterative(root);

    printf("\nPreorder (Iterative): ");
    preorderIterative(root);

    printf("\nPostorder (Iterative): ");
    postorderIterative(root);

    return 0;
}
