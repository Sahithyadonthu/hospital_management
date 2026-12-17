#ifndef PATIENT_H
#define PATIENT_H

typedef struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
    struct Patient *next;
} Patient;

Patient *searchPatient(int id);
void registerPatient(void);
void displayPatients(void);
void searchDetails(void);
void deletePatient(void);
int countPatients(void);

#endif
