#include <stdio.h>
#include <string.h>

struct Symbol
{
    char name[20];
    char type[20];
    int address;
};

int main()
{
    struct Symbol s[50];
    int n = 0, choice, i;
    char search[20];

    do
    {
        printf("\nSYMBOL TABLE IMPLEMENTATION\n");
        printf("1. Insert\n");
        printf("2. Display\n");
        printf("3. Search\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(n == 50)
                {
                    printf("Symbol table is full!\n");
                    break;
                }

                printf("Enter identifier name: ");
                scanf("%19s", s[n].name);

                for(i = 0; i < n; i++)
                {
                    if(strcmp(s[i].name, s[n].name) == 0)
                        break;
                }

                if(i < n)
                {
                    printf("Identifier already exists!\n");
                    break;
                }

                printf("Enter data type: ");
                scanf("%19s", s[n].type);

                s[n].address = 1000 + n * 4;

                printf("Symbol inserted successfully!\n");
                n++;
                break;

            case 2:
                printf("\nName\tType\tAddress\n");

                for(i = 0; i < n; i++)
                {
                    printf("%s\t%s\t%d\n",
                    s[i].name, s[i].type, s[i].address);
                }
                break;

            case 3:
                printf("Enter identifier to search: ");
                scanf("%19s", search);

                for(i = 0; i < n; i++)
                {
                    if(strcmp(s[i].name, search) == 0)
                        break;
                }

                if(i < n)
                {
                    printf("Identifier found!\n");
                    printf("Name: %s\n", s[i].name);
                    printf("Type: %s\n", s[i].type);
                    printf("Address: %d\n", s[i].address);
                }
                else
                {
                    printf("Identifier not found!\n");
                }
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}
