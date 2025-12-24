#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    int attendance;   // 1 = Present, 0 = Absent
};

int main() {
    int n, i;
    struct Student s[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student details
    for(i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Attendance (1 = Present, 0 = Absent): ");
        scanf("%d", &s[i].attendance);
    }

    // Display attendance
    printf("\n--- Attendance List ---\n");
    printf("Roll\tName\tStatus\n");

    for(i = 0; i < n; i++) {
        printf("%d\t%s\t", s[i].roll, s[i].name);
        if(s[i].attendance == 1)
            printf("Present\n");
        else
            printf("Absent\n");
    }

    return 0;
}
