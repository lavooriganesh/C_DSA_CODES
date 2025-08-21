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
    struct Student s;

    s = RStudent();
    GStudent(s);

    return 0;
}
