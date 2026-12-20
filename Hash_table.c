#include <stdio.h>
#include <string.h>

#define SIZE 10

char hashTable[SIZE][20];

int hashFunction(char name[])
{
    int sum = 0, i;

    for(i = 0; name[i] != '\0'; i++)
        sum += name[i];

    return sum % SIZE;
}

void insert(char name[])
{
    int index = hashFunction(name);
    int start = index;

    while(hashTable[index][0] != '\0')
    {
        if(strcmp(hashTable[index], name) == 0)
        {
            printf("Identifier already exists!\n");
            return;
        }

        index = (index + 1) % SIZE;

        if(index == start)
        {
            printf("Hash table is full!\n");
            return;
        }
    }

    strcpy(hashTable[index], name);
    printf("Identifier inserted successfully!\n");
}

void search(char name[])
{
    int index = hashFunction(name);
    int start = index;

    while(hashTable[index][0] != '\0')
    {
        if(strcmp(hashTable[index], name) == 0)
        {
            printf("Identifier found at index %d\n", index);
            return;
        }

        index = (index + 1) % SIZE;

        if(index == start)
            break;
    }

    printf("Identifier not found!\n");
}

void display()
{
    int i;

    printf("\nIndex\tIdentifier\n");

    for(i = 0; i < SIZE; i++)
    {
        if(hashTable[i][0] != '\0')
            printf("%d\t%s\n", i, hashTable[i]);
        else
            printf("%d\tEmpty\n", i);
    }
}

int main()
{
    int choice;
    char name[20];

    do
    {
        printf("\n1. Insert\n");
        printf("2. Search\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter identifier: ");
                scanf("%19s", name);
                insert(name);
                break;

            case 2:
                printf("Enter identifier: ");
                scanf("%19s", name);
                search(name);
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}
