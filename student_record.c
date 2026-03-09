#include <stdio.h>

struct Student {
    char name[50];
    int marks;
};

int main() {

    struct Student students[100];
    int count = 0;
    int choice;

    while(1) {

        printf("\n1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1) {

            printf("Enter student name: ");
            scanf("%s", students[count].name);

            printf("Enter marks: ");
            scanf("%d", &students[count].marks);

            count++;

            printf("Student added successfully!\n");
        }

        else if(choice == 2) {

            if(count == 0) {
                printf("No students found.\n");
            }
            else {

                printf("\nStudent List:\n");

                for(int i = 0; i < count; i++) {
                    printf("Name: %s | Marks: %d\n",
                    students[i].name,
                    students[i].marks);
                }
            }
        }

        else if(choice == 3) {
            printf("Exiting program...\n");
            break;
        }

        else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}