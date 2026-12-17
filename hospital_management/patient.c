#include <stdio.h>
#include <stdlib.h>
#include "patient.h"
#include "queue.h"

static Patient *head = NULL;

Patient *searchPatient(int id)
{
    Patient *temp = head;

    while(temp != NULL)
    {
        if(temp->id == id)
            return temp;

        temp = temp->next;
    }

    return NULL;
}

void registerPatient(void)
{
    Patient *newnode;

    newnode = (Patient *)malloc(sizeof(Patient));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter Patient ID: ");
    scanf("%d", &newnode->id);

    if(searchPatient(newnode->id) != NULL)
    {
        printf("Patient ID already exists\n");
        free(newnode);
        return;
    }

    printf("Enter Name: ");
    scanf(" %49[^\n]", newnode->name);

    printf("Enter Age: ");
    scanf("%d", &newnode->age);

    printf("Enter Disease: ");
    scanf(" %49[^\n]", newnode->disease);

    newnode->next = head;
    head = newnode;

    printf("Patient Registered Successfully\n");
}

void displayPatients(void)
{
    Patient *temp = head;

    if(head == NULL)
    {
        printf("No Patients Found\n");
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

void searchDetails(void)
{
    int id;
    Patient *temp;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    temp = searchPatient(id);

    if(temp == NULL)
    {
        printf("Patient Not Found\n");
    }
    else
    {
        printf("ID: %d\n", temp->id);
        printf("Name: %s\n", temp->name);
        printf("Age: %d\n", temp->age);
        printf("Disease: %s\n", temp->disease);
    }
}

void deletePatient(void)
{
    int id;
    Patient *temp = head;
    Patient *prev = NULL;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    while(temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Patient Not Found\n");
        return;
    }

    if(prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    removeFromQueue(id);

    free(temp);

    printf("Patient Deleted Successfully\n");
}

int countPatients(void)
{
    int count = 0;
    Patient *temp = head;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}
