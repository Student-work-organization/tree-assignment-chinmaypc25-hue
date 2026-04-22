#include <stdio.h>
#include <stdlib.h>

// TreeNode structure
typedef struct TreeNode {
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

// BinaryTree structure
typedef struct {
    TreeNode *root;
} BinaryTree;

// Create new node
TreeNode* createNode(int data) {
    TreeNode *newNode = (TreeNode*)malloc(sizeof(TreeNode));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert (simple level-order insertion)
void insert(BinaryTree *tree, int data) {
    TreeNode *newNode = createNode(data);

    if (tree->root == NULL) {
        tree->root = newNode;
        return;
    }

    // Queue for level-order insertion
    TreeNode *queue[100];
    int front = 0, rear = 0;

    queue[rear++] = tree->root;

    while (front < rear) {
        TreeNode *temp = queue[front++];

        if (temp->left == NULL) {
            temp->left = newNode;
            return;
        } else {
            queue[rear++] = temp->left;
        }

        if (temp->right == NULL) {
            temp->right = newNode;
            return;
        } else {
            queue[rear++] = temp->right;
        }
    }
}

// Pre-order traversal (Root → Left → Right)
void pre_order_traversal(TreeNode *root) {
    if (root == NULL) return;

    printf("%d ", root->data);
    pre_order_traversal(root->left);
    pre_order_traversal(root->right);
}

// Main function
int main() {
    BinaryTree tree;
    tree.root = NULL;

    insert(&tree, 10);
    insert(&tree, 20);
    insert(&tree, 30);
    insert(&tree, 40);
    insert(&tree, 50);

    printf("Pre-order Traversal: ");
    pre_order_traversal(tree.root);

    return 0;
}
