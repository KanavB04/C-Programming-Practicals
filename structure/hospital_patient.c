#include <stdio.h>
#include <string.h>

struct Address {
    char city[15];
    char state[12];
};

struct Medical {
    char disease[20];
    int consultation_fee;
};

struct Patientinfo {
    int Patient_ID;
    char Name[30];
    struct Address a1;
    struct Medical b1;
    int age;
};

int main() {
    int n, i, amount;
    printf("Enter Number of Patients: ");
    scanf("%d", &n);
    printf("\n===========\n");

    struct Patientinfo s1[n];

    for (i = 0; i < n; i++) {
        printf("Enter Patient's Id: ");
        scanf("%d", &s1[i].Patient_ID);

        printf("Enter Patient's Name: ");
        scanf(" %29[^\n]", s1[i].Name);

        printf("Enter Patient's Age: ");
        scanf("%d", &s1[i].age);

        printf("Enter Patient's City: ");
        scanf(" %14[^\n]", s1[i].a1.city);

        printf("Enter Patient's State: ");
        scanf("%s",s1[i].a1.state);

        printf("Enter Patient's Disease: ");
        scanf(" %19[^\n]", s1[i].b1.disease);

        printf("Enter Patient's Consultation Fees: ");
        scanf("%d", &s1[i].b1.consultation_fee);
        
        printf("\n===========\n");
    }

    printf("\n===============\n");
    printf("Enter THe Amount: ");
    scanf("%d",&amount);
    for(i=0;i<n;i++){

        if(s1[i].b1.consultation_fee > amount){

            printf("\nPatient ID: %d\n", s1[i].Patient_ID);
            printf("Name: %s\n", s1[i].Name);
            printf("Age: %d\n", s1[i].age);
            printf("City: %s\n", s1[i].a1.city);
            printf("State: %s\n", s1[i].a1.state);
            printf("Disease: %s\n", s1[i].b1.disease);
            printf("Consultation Fees: %d\n", s1[i].b1.consultation_fee);

        }
    }
}