
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};
struct node *createTree()
{
    struct node *root, *temp, *newnode;
    struct node *queue[100];
    int n, i, front = 0, rear = 0;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
        return NULL;

    printf("Enter root element: ");
    root = (struct node *)malloc(sizeof(struct node));
    scanf("%d", &root->data);

    root->left = root->right = NULL;
    queue[rear++] = root;

    for (i = 1; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter element: ");
        scanf("%d", &newnode->data);

        newnode->left = newnode->right = NULL;

        temp = queue[front];

        if (temp->left == NULL)
            temp->left = newnode;
        else
        {
            temp->right = newnode;
            front++;
        }

        queue[rear++] = newnode;
    }

    return root;
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    int choice;

    while (1)
    {
        printf("\n\n1. Create Binary Tree");
        printf("\n2. Display Preorder Traversal");
        printf("\n3. Display Inorder Traversal");
        printf("\n4. Display Postorder Traversal");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                root = createTree();
                printf("Binary Tree created successfully.");
                break;

            case 2:
                if (root == NULL)
                    printf("Create the tree first.");
                else
                {
                    printf("Preorder: ");
                    preorder(root);
                }
                break;

            case 3:
                if (root == NULL)
                    printf("Create the tree first.");
                else
                {
                    printf("Inorder: ");
                    inorder(root);
                }
                break;

            case 4:
                if (root == NULL)
                    printf("Create the tree first.");
                else
                {
                    printf("Postorder: ");
                    postorder(root);
                }
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
