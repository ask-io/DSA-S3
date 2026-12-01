// Student record management using a singly linked list
#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float mark;
    struct Student *next;
};

struct Student *head = NULL;

void addStudent() {
    struct Student *nn = malloc(sizeof(struct Student));
    if (nn == NULL) return;

    printf("Enter roll number, name and mark: ");
    scanf("%d %49s %f", &nn->roll, nn->name, &nn->mark);
    nn->next = head;
    head = nn;
    printf("Student added.\n");
}

void display() {
    struct Student *p = head;
    if (p == NULL) {
        printf("No records.\n");
        return;
    }
    while (p != NULL) {
        printf("%d  %s  %.2f\n", p->roll, p->name, p->mark);
        p = p->next;
    }
}

void searchStudent() {
    int roll;
    printf("Enter roll number: ");
    scanf("%d", &roll);

    struct Student *p = head;
    while (p != NULL) {
        if (p->roll == roll) {
            printf("Found: %d %s %.2f\n", p->roll, p->name, p->mark);
            return;
        }
        p = p->next;
    }
    printf("Student not found.\n");
}

void deleteStudent() {
    int roll;
    printf("Enter roll number to delete: ");
    scanf("%d", &roll);

    struct Student *p = head, *prev = NULL;
    while (p != NULL && p->roll != roll) {
        prev = p;
        p = p->next;
    }
    if (p == NULL) {
        printf("Student not found.\n");
        return;
    }
    if (prev == NULL) head = p->next;
    else prev->next = p->next;
    free(p);
    printf("Record deleted.\n");
}

int main() {
    int ch;
    do {
        printf("\n1.Add 2.Display 3.Search 4.Delete 5.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: addStudent(); break;
            case 2: display(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: break;
            default: printf("Invalid choice.\n");
        }
    } while (ch != 5);
    return 0;
}
