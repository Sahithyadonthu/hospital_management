#include <stdio.h>
#include <stdlib.h>
#include "queue.h"
#include "patient.h"
#include "stack.h"

typedef struct QueueNode
{
    int id;
    struct QueueNode *next;
} QueueNode;

static QueueNode *front = NULL;
static QueueNode *rear = NULL;

void enqueue(void)
{
    int id;
    Patient *patient;
    QueueNode *newnode;
    QueueNode *temp;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    patient = searchPatient(id);

    if(patient == NULL)
    {
        printf("Patient Not Registered\n");
        return;
    }

    temp = front;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            printf("Patient already in queue\n");
            return;
        }

        temp = temp->next;
    }

    newnode = (QueueNode *)malloc(sizeof(QueueNode));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->id = id;
    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Patient Added to Queue\n");
}

int dequeuePatient(void)
{
    QueueNode *temp;
    Patient *patient;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return 0;
    }

    temp = front;
    patient = searchPatient(temp->id);

    if(patient != NULL)
    {
        pushHistory(patient);

        printf("Consulting Patient: %s\n", patient->name);
    }

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);

    return 1;
}

void removeFromQueue(int id)
{
    QueueNode *temp = front;
    QueueNode *prev = NULL;

    while(temp != NULL)
    {
        if(temp->id == id)
        {
            if(prev == NULL)
                front = temp->next;
            else
                prev->next = temp->next;

            if(temp == rear)
                rear = prev;

            free(temp);
            return;
        }

        prev = temp;
        temp = temp->next;
    }
}

int countWaiting(void)
{
    int count = 0;
    QueueNode *temp = front;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    return count;
}
