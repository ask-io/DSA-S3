// Hospital patient management using a circular singly linked list
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    struct Patient *next;
};

struct Patient *last = NULL;

void addPatient() {
    struct Patient *nn = malloc(sizeof(struct Patient));
    if (nn == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter patient ID: ");
    scanf("%d", &nn->id);
    printf("Enter patient name: ");
    scanf(" %49[^\n]", nn->name);

    if (last == NULL) {
        last = nn;
        nn->next = nn;
    } else {
        nn->next = last->next;
        last->next = nn;
        last = nn;
    }
    printf("Patient added.\n");
}

void displayPatients() {
    if (last == NULL) {
        printf("No patients found.\n");
        return;
    }

    struct Patient *p = last->next;
    printf("\nPatient List:\n");
    do {
        printf("ID: %d | Name: %s\n", p->id, p->name);
        p = p->next;
    } while (p != last->next);
}

void searchPatient() {
    if (last == NULL) {
        printf("No patients found.\n");
        return;
    }

    int id, found = 0;
    printf("Enter patient ID to search: ");
    scanf("%d", &id);

    struct Patient *p = last->next;
    do {
        if (p->id == id) {
            printf("Found: %d - %s\n", p->id, p->name);
            found = 1;
            break;
        }
        p = p->next;
    } while (p != last->next);

    if (!found)
        printf("Patient not found.\n");
}

void removePatient() {
    if (last == NULL) {
        printf("No patients to remove.\n");
        return;
    }

    int id;
    printf("Enter patient ID to remove: ");
    scanf("%d", &id);

    struct Patient *cur = last->next;
    struct Patient *prev = last;

    do {
        if (cur->id == id) {
            if (cur == last && cur->next == last) {
                last = NULL;
            } else {
                prev->next = cur->next;
                if (cur == last)
                    last = prev;
            }
            free(cur);
            printf("Patient removed.\n");
            return;
        }
        prev = cur;
        cur = cur->next;
    } while (cur != last->next);

    printf("Patient not found.\n");
}

int main() {
    int choice;
    do {
        printf("\n--- HOSPITAL MANAGEMENT ---\n");
        printf("1. Add patient\n2. Display patients\n");
        printf("3. Search patient\n4. Remove patient\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPatient(); break;
            case 2: displayPatients(); break;
            case 3: searchPatient(); break;
            case 4: removePatient(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}
