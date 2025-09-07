#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, m, rear = -1, front = -1, count = 0, InValue;
    printf("Enter the capacity of queue: ");
    scanf("%d", &n);

    int MaxSize = n - 1;
    int A[n];

    while (1)
    {
        printf("\nEnter 1 for enqueue\nEnter 2 for dequeue\nEnter 3 for output\nEnter any other key to exit\n");
        if (scanf("%d", &m) != 1)
        {
            break;
        }

        if (m == 1)
        {
            if (count == n)
            {
                printf("Overflow\n");
            }
            else
            {
                printf("Enter your insert value: ");
                scanf("%d", &InValue);
                if (rear == -1)
                {
                    rear = front = 0;
                }
                else if (rear == MaxSize)
                {
                    rear = 0;
                }
                else
                {
                    rear++;
                }
                A[rear] = InValue;
                count++;
                printf("Value inserted successfully\n");
            }
        }
        else if (m == 2)
        {
            if (count == 0)
            {
                printf("Underflow\n");
            }
            else
            {
                printf("Deleted value at index %d: %d\n", front, A[front]);
                count--;
                if (count == 0)
                {
                    rear = front = -1;
                }
                else if (front == MaxSize)
                {
                    front = 0;
                }
                else
                {
                    front++;
                }
            }
        }
        else if (m == 3)
        {
            if (count == 0)
            {
                printf("Queue is empty\n");
            }
            else
            {
                printf("Queue elements (index: value):\n");
                int i = front;
                for (int c = 0; c < count; c++)
                {
                    printf("index %d: %d\n", i, A[i]);
                    if (i == MaxSize)
                        i = 0;
                    else
                        i++;
                }
            }
        }
        else
        {
            printf("Exiting...\n");
            exit(0);
        }
    }
    return 0;
}