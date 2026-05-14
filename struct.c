#include <stdio.h>
#include <string.h>

struct student
{
    int marks, roll_no;
    char name[50], branch[50];
};

int main()
{
    struct student s;
    char search[50];

    printf("\nEnter the Name: ");
    scanf("%s", s.name);

    printf("\nEnter the Branch: ");
    scanf("%s", s.branch);

    printf("\nEnter the Roll_no: ");
    scanf("%d", &s.roll_no);

    printf("\nEnter the Marks: ");
    scanf("%d", &s.marks);

    printf("\nHow can I help you?");
    printf("\nYou can search (Name, Branch, Roll_No, Marks): ");
    scanf("%s", search);

    if (strcmp(search, "Name") == 0)
    {
        printf("\nName: %s", s.name);
    }
    else if (strcmp(search, "Branch") == 0)
    {
        printf("\nBranch: %s", s.branch);
    }
    else if (strcmp(search, "Roll_No") == 0)
    {
        printf("\nRoll_No: %d", s.roll_no);
    }
    else if (strcmp(search, "Marks") == 0)
    {
        printf("\nMarks: %d", s.marks);
    }
    else
    {
        printf("\nEnter limited keywords (Name, Branch, Roll_No, Marks)");
    }

    return 0;
}

