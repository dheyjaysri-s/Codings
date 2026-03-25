#include <stdio.h>
#include <stdlib.h>

struct Compartment {
    int seats;
    struct Compartment *prev;
    struct Compartment *next;
};

struct Compartment *head = NULL;


void addFront(int seats) {
    struct Compartment *newNode = malloc(sizeof(struct Compartment));
    newNode->seats = seats;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;
}

void addEnd(int seats) {
    struct Compartment *newNode = malloc(sizeof(struct Compartment));
    newNode->seats = seats;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    struct Compartment *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}


void removeAtPosition(int pos) {
    if (head == NULL) {
        printf("Train is empty\n");
        return;
    }

    struct Compartment *temp = head;

    
    if (pos == 1) {
        head = temp->next;
        if (head != NULL)
            head->prev = NULL;
        free(temp);
        return;
    }

    for (int i = 1; temp != NULL && i < pos; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    free(temp);
}


void displayForward() {
    struct Compartment *temp = head;
    printf("Forward: ");
    while (temp != NULL) {
        printf("[%d seats] ", temp->seats);
        temp = temp->next;
    }
    printf("\n");
}


void displayBackward() {
    struct Compartment *temp = head;

    if (temp == NULL)
        return;

    while (temp->next != NULL)
        temp = temp->next;

    printf("Backward: ");
    while (temp != NULL) {
        printf("[%d seats] ", temp->seats);
        temp = temp->prev;
    }
    printf("\n");
}

int main() {


    addEnd(50);
    addEnd(20);
    addEnd(30);
    addEnd(60);
    addFront(40);
    addFront(100);
    addFront(110);
    addFront(90);
    addFront(80);
    addEnd(70);

    printf("After Adding 4 Compartments:\n");
    displayForward();
    displayBackward();

    removeAtPosition(2);
    removeAtPosition(5);
    removeAtPosition(7);
    removeAtPosition(9);

    printf("\nAfter Removing Position 2:\n");
    displayForward();
    displayBackward();

    return 0;
}