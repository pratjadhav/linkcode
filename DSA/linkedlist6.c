#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for student
struct Student {
    int rollNo;
    char name[50];
    float percentage;
    struct Student* next;
};

// Function to create a new student node
struct Student* createStudent(int rollNo, char name[], float percentage) {
    struct Student* newStudent = (struct Student*)malloc(sizeof(struct Student));
    newStudent->rollNo = rollNo;
    strcpy(newStudent->name, name);
    newStudent->percentage = percentage;
    newStudent->next = NULL;
    return newStudent;
}

// Function to insert student at end
void insertStudent(struct Student** start, int rollNo, char name[], float percentage) {
    struct Student* newStudent = createStudent(rollNo, name, percentage);
    if (*start == NULL) {
        *start = newStudent;
    } else {
        struct Student* temp = *start;
        
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newStudent;
    }
}

// Function to display student details
void displayStudents(struct Student* start) {
    if (start == NULL) {
        printf("\nNo students in the list.\n");
        return;
    }
    printf("\nStudent Details:\n");
    while (start != NULL) {
        printf("Roll No: %d | Name: %s | Percentage: %.2f\n",
               start->rollNo, start->name, start->percentage);
        start = start->next;
    }
}

// Free memory
void freeList(struct Student* start) {
    struct Student* temp;
    while (start != NULL) {
        temp = start;
        start = start->next;
        free(temp);
    }
}

int main() {
    struct Student* start = NULL;
    int n, rollNo;
    char name[50];
    float percentage;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &rollNo);
        printf("Name: ");
        scanf(" %[^\n]", name); // to take string with spaces
        printf("Percentage: ");
        scanf("%f", &percentage);

        insertStudent(&start, rollNo, name, percentage);
    }

    displayStudents(start);

    freeList(start);
    return 0;
}