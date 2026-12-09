
#include <stdio.h>

struct Book
{
    int id;
    char name[50];
    int status;
};

int main()
{
    struct Book b[50];
    int choice, n = 0, i, id, found;

    do
    {
        printf("\n1. Add Book");
        printf("\n2. Display Books");
        printf("\n3. Search Book");
        printf("\n4. Issue Book");
        printf("\n5. Return Book");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &b[n].id);

                printf("Enter Book Name: ");
                scanf("%49s", b[n].name);

                b[n].status = 1;
                n++;

                printf("Book Added Successfully!");
                break;

            case 2:
                for(i = 0; i < n; i++)
                {
                    printf("\nID: %d", b[i].id);
                    printf("\nName: %s", b[i].name);

                    if(b[i].status == 1)
                        printf("\nAvailable");
                    else
                        printf("\nIssued");
                }
                break;

            case 3:
                printf("Enter Book ID: ");
                scanf("%d", &id);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == id)
                    {
                        printf("Book Found: %s", b[i].name);
                        found = 1;
                    }
                }

                if(found == 0)
                    printf("Book Not Found");
                break;

            case 4:
                printf("Enter Book ID: ");
                scanf("%d", &id);

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == id && b[i].status == 1)
                    {
                        b[i].status = 0;
                        printf("Book Issued Successfully");
                        break;
                    }
                }
                break;

            case 5:
                printf("Enter Book ID: ");
                scanf("%d", &id);

                for(i = 0; i < n; i++)
                {
                    if(b[i].id == id && b[i].status == 0)
                    {
                        b[i].status = 1;
                        printf("Book Returned Successfully");
                        break;
                    }
                }
                break;

            case 6:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while(choice != 6);

    return 0;
}
