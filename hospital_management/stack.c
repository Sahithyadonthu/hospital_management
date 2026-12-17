#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stack.h"

typedef struct StackNode
{
    int id;
    char name[50];
    int age;
    char disease[50];

    struct StackNode *next;
} StackNode;

static StackNode *top = NULL;

void pushHistory(const Patient *patient)
{
    StackNode *newnode;

    newnode = (StackNode *)malloc(sizeof(StackNode));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->id = patient->id;

    strcpy(newnode->name, patient->name);
    newnode->age = patient->age;
    strcpy(newnode->disease, patient->disease);

    newnode->next = top;
    top = newnode;
}

void displayHistory(void)
{
    StackNode *temp = top;

    if(top == NULL)
    {
        printf("No Consultation History\n");
        return;
    }

    while(temp != NULL)
    {
        printf("\nID: %d\n", temp->id);
        printf("Name: %s\n", temp->name);
        printf("Age: %d\n", temp->age);
        printf("Disease: %s\n", temp->disease);

        temp = temp->next;
    }
}

void peekHistory(void)
{
    if(top == NULL)
    {
        printf("No Consultation History\n");
        return;
    }

    printf("\nLast Consulted Patient\n");

    printf("ID: %d\n", top->id);
    printf("Name: %s\n", top->name);
    printf("Age: %d\n", top->age);
    printf("Disease: %s\n", top->disease);
}
