
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;
int n;
void push(int vertex)
{
    if (top == MAX - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = vertex;
}
int pop()
{
    return stack[top--];
}
void DFS(int start)
{
    int vertex, i;

    top = -1;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    push(start);
    visited[start] = 1;

    while (top != -1)
    {
        vertex = pop();

        for (i = n - 1; i >= 0; i--)
        {
            if (graph[vertex][i] == 1 &&
                visited[i] == 0)
            {
                push(i);
                visited[i] = 1;
            }
        }
    }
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
void checkConnected()
{
    int i, connected = 1;

    DFS(0);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            connected = 0;
            break;
        }
    }

    if (connected == 1)
        printf("\nThe graph is CONNECTED.\n");
    else
        printf("\nThe graph is NOT CONNECTED.\n");
}
int main()
{
    int choice;

    do
    {
        printf("\n--- GRAPH CONNECTIVITY USING DFS ---");
        printf("\n1. Create Graph");
        printf("\n2. Check Connected Graph");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createGraph();
                break;

            case 2:
                if (n <= 0 || n > MAX)
                {
                    printf("Please create a graph first!\n");
                }
                else
                {
                    checkConnected();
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
