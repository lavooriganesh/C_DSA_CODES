#include <stdio.h>
struct Student
{
    char name[20];
    char department[20];
    int roll;
    int age;
    char branch[20];
};

struct Student RStudent()
{
    struct Student s;

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter department: ");
    scanf("%s", s.department);

    printf("Enter roll: ");
    scanf("%d", &s.roll);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter branch: ");
    scanf("%s", s.branch);

    return s;
}

void GStudent(struct Student s)
{
    printf("\nStudent Details\n");
    printf("Name       : %s\n", s.name);
    printf("Department : %s\n", s.department);
    printf("Roll       : %d\n", s.roll);
    printf("Age        : %d\n", s.age);
    printf("Branch     : %s\n", s.branch);
}

int main()
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);
        students[i] = RStudent();
    }

    printf("\nAll Students Details\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);
        GStudent(students[i]);
    }

    return 0;
}
