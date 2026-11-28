#include <stdio.h>
#include <string.h>
#include "auth.h"

int account_exists(void)
{
    FILE *fp = fopen("account.txt", "r");

    if (fp == NULL)
    {
        return 0;

    }
    fclose(fp);
    return 1;

}

void create_account(void)
{
    char username[50];
    char password[50];
    FILE *fp;

    printf("Create username: ");
    scanf("%s" ,username);

    printf("Create password: ");
    scanf("%s" ,password);

    fp = fopen("account.txt", "w");
    if (fp == NULL)
    {
        printf("Error creating account.\n");
        return;

    }
    fprintf(fp, "%s\n%s\n", username, password);
    fclose(fp);
    printf("Account created successfully.\n");

}

int login(void)
{
    char saved_username[50];
    char saved_password[50];
    char username[50];
    char password[50];
    
    int attempts = 0;

    FILE *fp;
    fp = fopen("account.txt", "r");

    if(fp == NULL)
    {
        printf("No account found.\n");
        return 0;

    }
    if (fscanf(fp, "%s %s", saved_username, saved_password) != 2)
    {
        printf("Account file is corrupted or empty.\n");
        fclose(fp);
        return 0;
    }
    fclose(fp);
    while (attempts < 3)
    {
        printf("Username: ");
        scanf("%s", username);

        printf("Password: ");
        scanf("%s", password);

        if(strcmp(username, saved_username)==0 && strcmp(password, saved_password)==0)
        {
            printf("Log in succsessful.\n");
            return 1;
        }
        attempts++;
        printf("Incorrect details. %d attempts remaining.\n",3 - attempts);
    }
    printf("Maximum attempts exceeded.Exiting...\n");
    return 0;
}