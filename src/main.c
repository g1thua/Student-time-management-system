#include <stdio.h>
#include "auth.h"
#include "menu.h"

int main(void)
{
    int choice;

    if (!account_exists())
    {
        create_account();
    }

    if (!login())
    {
        return 1;
    }

    do
    {
        choice = display_menu();

        switch (choice)
        {
            case 1:
                printf("Task management selected.\n");
                break;

            case 0:
                printf("Exiting STMS...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 0);

    return 0;
}
