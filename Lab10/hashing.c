
#include <stdio.h>

#define MAX 100

int ht[MAX], m;

// Function to initialize hash table
void initialize()
{
    int i;

    for(i = 0; i < m; i++)
    {
        ht[i] = -1;
    }
}

// Hash function using remainder method
int hash(int key)
{
    return key % m;
}

// Function to insert employee key
void insert(int key)
{
    int index, i;

    index = hash(key);

    for(i = 0; i < m; i++)
    {
        if(ht[index] == -1)
        {
            ht[index] = key;
            printf("Key inserted at index %d\n", index);
            return;
        }

        index = (index + 1) % m;
    }

    printf("Hash table is full!\n");
}

// Function to display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");

    for(i = 0; i < m; i++)
    {
        if(ht[i] == -1)
            printf("%d --> EMPTY\n", i);
        else
            printf("%d --> %d\n", i, ht[i]);
    }
}

// Main function
int main()
{
    int choice, key;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    initialize();

    while(1)
    {
        printf("\n\n--- HASHING MENU ---");
        printf("\n1. Insert");
        printf("\n2. Display");
        printf("\n3. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter employee key: ");
                scanf("%d", &key);
                insert(key);
                break;

            case 2:
                display();
                break;

            case 3:
                return 0;

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
