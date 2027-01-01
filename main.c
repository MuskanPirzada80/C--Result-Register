#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    int marks[3];
};

float calculateAverage(int marks[]) {
    int total = 0;
    int i;

    for (i = 0; i < 3; i++) {
        total += marks[i];
    }

    return total / 3.0;
}

int main() {
    struct Student students[30];
    int n;
    int i;

    printf("Enter number of students (1-30): ");
    scanf("%d", &n);

    if (n < 1 || n > 30) {
        printf("Invalid number of students!");
        return 0;
    }

    for (i = 0; i < n; i++) {
    	int j;
    
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Enter roll number: ");
        scanf("%d", &students[i].rollNumber);

        for (j = 0; j < 3; j++) {
            do {
                printf("Enter marks of subject %d (0-100): ", j + 1);
                scanf("%d", &students[i].marks[j]);

                if (students[i].marks[j] < 0 ||
                    students[i].marks[j] > 100) {
                    printf("Invalid marks! Try again.\n");
                }

            } while (students[i].marks[j] < 0 ||
                     students[i].marks[j] > 100);
        }
    }

    printf("\n========== STUDENT RESULTS ==========\n");

    int topper = 0;

    for (i = 0; i < n; i++) {
        float average = calculateAverage(students[i].marks);

        printf("\nName: %s", students[i].name);
        printf("\nRoll Number: %d", students[i].rollNumber);
        printf("\nAverage: %.2f\n", average);

        if (average > calculateAverage(students[topper].marks)) {
            topper = i;
        }
    }

    printf("\n========== CLASS TOPPER ==========\n");
    printf("Name: %s\n", students[topper].name);
    printf("Roll Number: %d\n", students[topper].rollNumber);
    printf("Average: %.2f\n",
           calculateAverage(students[topper].marks));

    int searchRoll, found = 0;

    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);

    for (i = 0; i < n; i++) {
        if (students[i].rollNumber == searchRoll) {
            printf("Student Found: %s\n", students[i].name);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Student not found!\n");
    }

    return 0;
}
