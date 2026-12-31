#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *insert(struct Node *root, int value)
{
    if (root == NULL)
    {
        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

        if (newNode == NULL)
        {
            printf("Memory allocation failed.\n");
            exit(1);
        }

        newNode->data = value;
        newNode->left = NULL;
        newNode->right = NULL;

        return newNode;
    }

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    else
        printf("Duplicate value %d ignored.\n", value);

    return root;
}

struct Node *search(struct Node *root, int key)
{
    while (root != NULL)
    {
        if (key == root->data)
            return root;
        else if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void freeTree(struct Node *root)
{
    if (root != NULL)
    {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

int main()
{
    struct Node *root = NULL;
    struct Node *result;
    int n, i, value, key;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        printf("Enter element %d: ", i);
        if (scanf("%d", &value) != 1)
        {
            printf("Invalid input.\n");
            freeTree(root);
            return 1;
        }

        root = insert(root, value);
    }

    printf("\nBST elements (inorder): ");
    inorder(root);

    printf("\nEnter the element to search: ");
    if (scanf("%d", &key) != 1)
    {
        printf("Invalid input.\n");
        freeTree(root);
        return 1;
    }

    result = search(root, key);

    if (result != NULL)
        printf("%d is found in the BST.\n", key);
    else
        printf("%d is not found in the BST.\n", key);

    freeTree(root);

    return 0;
}