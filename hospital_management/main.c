#include <stdio.h>
#include "patient.h"
#include "queue.h"
#include "stack.h"

int main(void)
{
    int choice;

    while(1)
    {
        printf("\n===== HOSPITAL PATIENT MANAGEMENT SYSTEM =====\n");

        printf("1. Register Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Add Patient to Queue\n");
        printf("5. Call Next Patient\n");
        printf("6. View Consultation History\n");
        printf("7. View Last Consulted Patient\n");
        printf("8. Delete Patient\n");
        printf("9. System Analytics\n");
        printf("10. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                registerPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchDetails();
                break;

            case 4:
                enqueue();
                break;

            case 5:
                dequeuePatient();
                break;

            case 6:
                displayHistory();
                break;

            case 7:
                peekHistory();
                break;

            case 8:
                deletePatient();
                break;

            case 9:
                printf("Total Registered Patients: %d\n",
                       countPatients());

                printf("Patients Waiting: %d\n",
                       countWaiting());
                break;

            case 10:
                printf("Thank You\n");
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
