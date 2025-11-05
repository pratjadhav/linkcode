#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int marks;
    struct Student *next;
}*front = NULL;


void enqueue(char name[], int roll, int marks) {
    struct Student *newnode = malloc(sizeof(struct Student));
    strcpy(newnode->name, name);
    newnode->roll = roll;
    newnode->marks = marks;
    newnode->next = NULL;


    if (front == NULL || marks > front->marks) {
        newnode->next = front;
        front = newnode;
    } else {
        struct Student *curr = front;
        while (curr->next != NULL && curr->next->marks >= marks) {
            curr = curr->next;
        }
        newnode->next = curr->next;
        curr->next = newnode;
    }
    printf("Student %s added with marks %d\n", name, marks);
}

void dequeue() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Removed student: %s (Roll: %d, Marks: %d)\n", front->name, front->roll, front->marks);
    front = front->next;
}

void display() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }
    struct Student *curr = front;
    printf("\nStudent Marksheet (sorted by marks):\n");
    printf("Name\tRoll\tMarks\n");
    while (curr != NULL) {
        printf("%s\t%d\t%d\n", curr->name, curr->roll, curr->marks);
        curr = curr->next;
    }
}

int main() {
    int ch, roll, marks, ct;
    char name[50];
    do {
        printf("\n1. Add Student\n2. Remove Highest Marks Student\n3. Display Marksheet\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter Name: ");
                scanf("%s", name);
                printf("Enter Roll No: ");
                scanf("%d", &roll);
                printf("Enter Marks: ");
                scanf("%d", &marks);
                enqueue(name, roll, marks);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            default:
                printf("Invalid choice.\n");
        }
        printf("Do you want to continue? Press 1 for yes: ");
        scanf("%d", &ct);
    } while (ct == 1);
    return 0;
}