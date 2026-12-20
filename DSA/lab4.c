
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void addJob()
{
    int job;

    if (rear == MAX - 1)
    {
        printf("Queue Overflow! Printer queue is full.\n");
        return;
    }

    printf("Enter print job ID: ");
    scanf("%d", &job);

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = job;

    printf("Print job %d added to the queue.\n", job);
}

void processJob()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow! No print jobs to process.\n");
        return;
    }

    printf("Processing print job %d...\n", queue[front]);

    front++;

    if (front > rear)
    {
        front = rear = -1;
    }
}

void displayCount()
{
    if (front == -1)
    {
        printf("Number of waiting print jobs: 0\n");
    }
    else
    {
        printf("Number of waiting print jobs: %d\n",
               rear - front + 1);
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- PRINTER QUEUE MENU ---\n");
        printf("1. Add a print job\n");
        printf("2. Process a print job\n");
        printf("3. Display number of waiting jobs\n");
        printf("4. Demonstrate overflow and underflow\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addJob();
                break;

            case 2:
                processJob();
                break;

            case 3:
                displayCount();
                break;

            case 4:
                if (rear == MAX - 1)
                    printf("Overflow demonstrated: Queue is full.\n");
                else
                    printf("Queue is not full. Add jobs until it is full to demonstrate overflow.\n");

                if (front == -1)
                    printf("Underflow demonstrated: Queue is empty.\n");
                else
                    printf("Queue is not empty. Process all jobs to demonstrate underflow.\n");

                break;

            case 5:
                printf("Exiting Printer Queue Simulation.\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
