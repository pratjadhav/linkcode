#include<stdio.h>

// Function to create and return an array (with return type)
int* create() {
    static int arr[20] = {10, 20, 30, 40, 50}; // Increased size for insert/delete
    return arr;
}

// Function to display array elements (with argument)
void display(int *ptr, int n) {
    int i;
    for(i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
}

// Function to search for an element (with argument and return type)
int search(int *ptr, int n, int s) {
    int i;
    for(i = 0; i < n; i++) {
        if(*(ptr + i) == s) {
            return 1;
        }
    }
    return 0;
}

// Function to sort the array (with argument)
void sort(int *ptr, int n) {
    int i, j, temp;
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(*(ptr + i) > *(ptr + j)) {
                temp = *(ptr + i);
                *(ptr + i) = *(ptr + j);
                *(ptr + j) = temp;
            }
        }
    }
}

// Function to insert an element at a given position
void insert(int *ptr, int *n, int value, int pos) {
    int i;
    if(*n >= 20) {
        printf("Array is full, cannot insert.\n");
        return;
    }
    if(pos < 0 || pos > *n) {
        printf("Invalid position.\n");
        return;
    }
    for(i = *n; i > pos; i--) {
        ptr[i] = ptr[i-1];
    }
    ptr[pos] = value;
    (*n)++;
    printf("Element inserted.\n");
}

// Function to delete an element at a given position
void delete(int *ptr, int *n, int pos) {
    int i;
    if(*n <= 0) {
        printf("Array is empty, cannot delete.\n");
        return;
    }
    if(pos < 0 || pos >= *n) {
        printf("Invalid position.\n");
        return;
    }
    for(i = pos; i < *n - 1; i++) {
        ptr[i] = ptr[i+1];
    }
    (*n)--;
    printf("Element deleted.\n");
}

int main() {
    int *ptr;
    int choice, s, found, value, pos;
    int n = 5; // Current number of elements
    ptr = create();
    while(1) {
        printf("\nMenu:\n1. Display array\n2. Sort array\n3. Search element\n4. Insert element\n5. Delete element\n6. Exit\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Array elements:\n");
                display(ptr, n);
                break;
            case 2:
                sort(ptr, n);
                printf("Array sorted.\n");
                display(ptr, n);
                break;
            case 3:
                printf("Enter element to search: ");
                scanf("%d", &s);
                found = search(ptr, n, s);
                if(found)
                    printf("%d found in array.\n", s);
                else
                    printf("%d not found in array.\n", s);
                break;
            case 4:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                printf("Enter position to insert (0 to %d): ", n);
                scanf("%d", &pos);
                insert(ptr, &n, value, pos);
                break;
            case 5:
                printf("Enter position to delete (0 to %d): ", n-1);
                scanf("%d", &pos);
                delete(ptr, &n, pos);
                break;
            case 6:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}