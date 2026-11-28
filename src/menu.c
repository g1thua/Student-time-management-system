#include <stdio.h>
#include "menu.h"

int display_menu(void)
{
    int choice;

    printf("\n===== STMS =====\n");
    printf("1. Manage Tasks\n");
    printf("2. View Priorities\n");
    printf("3. Manage Availability\n");
    printf("4. Generate Schedule\n");
    printf("5. View Schedule\n");
    printf("6. Update Progress\n");
    printf("7. Adaptive Recommendations\n");
    printf("8. View Reports\n");
    printf("0. Exit\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    return choice;
}