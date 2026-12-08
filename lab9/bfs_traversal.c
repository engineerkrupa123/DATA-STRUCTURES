
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int front = -1, rear = -1;
int n;
void enqueue(int vertex)
{
    if (rear == MAX - 1)
        printf("Queue is full\n");
    else
    {
        if (front == -1)
            front = 0;

        queue[++rear] = vertex;
    }
}
int dequeue()
{
    int vertex;

    vertex = queue[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;
    }

    return vertex;
}
void BFS(int start)
{
    int i, vertex;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    front = rear = -1;

    enqueue(start);
    visited[start] = 1;

    printf("\nBFS Traversal: ");

    while (front != -1)
    {
        vertex = dequeue();

        printf("%d ", vertex);

        for (i = 0; i < n; i++)
        {
            if (graph[vertex][i] == 1 &&
                visited[i] == 0)
            {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}
void createGraph()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Graph created successfully!\n");
}
int main()
{
    int choice, start;

    do
    {
        printf("\n--- GRAPH BFS TRAVERSAL ---");
        printf("\n1. Create Graph");
        printf("\n2. BFS Traversal");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createGraph();
                break;

            case 2:
                printf("Enter starting vertex (0 to %d): ", n-1);
                scanf("%d", &start);

                if (n <= 0 || n > MAX ||
                    start < 0 || start >= n)
                {
                    printf("Invalid graph or starting vertex!\n");
                }
                else
                {
                    BFS(start);
                }
                break;

            case 3:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 3);

    return 0;
}
