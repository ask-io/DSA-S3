// Music playlist using a doubly linked list
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Song {
    char title[50];
    struct Song *prev, *next;
};

struct Song *head = NULL, *current = NULL;

void addSong() {
    struct Song *nn = malloc(sizeof(struct Song));
    if (nn == NULL) return;
    printf("Enter song title: ");
    scanf(" %49[^\n]", nn->title);
    nn->prev = nn->next = NULL;

    if (head == NULL) head = current = nn;
    else {
        struct Song *p = head;
        while (p->next != NULL) p = p->next;
        p->next = nn;
        nn->prev = p;
    }
    printf("Song added.\n");
}

void showCurrent() {
    if (current == NULL) printf("Playlist is empty.\n");
    else printf("Now playing: %s\n", current->title);
}

void nextSong() {
    if (current != NULL && current->next != NULL)
        current = current->next;
    else printf("No next song.\n");
    showCurrent();
}

void previousSong() {
    if (current != NULL && current->prev != NULL)
        current = current->prev;
    else printf("No previous song.\n");
    showCurrent();
}

void display() {
    struct Song *p = head;
    if (p == NULL) printf("Playlist is empty.\n");
    while (p != NULL) {
        printf("%s%s\n", p == current ? "-> " : "   ", p->title);
        p = p->next;
    }
}

int main() {
    int ch;
    do {
        printf("\n1.Add song 2.Next 3.Previous 4.Current 5.Display 6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: addSong(); break;
            case 2: nextSong(); break;
            case 3: previousSong(); break;
            case 4: showCurrent(); break;
            case 5: display(); break;
            case 6: break;
            default: printf("Invalid choice.\n");
        }
    } while (ch != 6);
    return 0;
}
