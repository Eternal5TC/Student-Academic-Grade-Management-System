#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 10000

struct Student {
    int id;
    char name[50];
    char course[50];
    int birthYear;
    float score;
    float average;
    char grade;
};

char getGrade(float average);
void addStudent(struct Student list[], int *count);
void displayAll(struct Student list[], int count);
float calculateClassAverage(struct Student list[], int count);
float findingHighestScore(struct Student list[], int count);
float findingLowestScore(struct Student list[], int count);
void displayPassFail(struct Student list[], int count);
void searchByID(struct Student list[], int count);
void sortStudentByAverage(struct Student list[], int count);

char getGrade(float average)
{
    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
        return 'F';
}

void addStudent(struct Student list[], int *count)
{
    if (*count >= MAX_STUDENTS)
    {
        printf("Student list is full!\n");
        return;
    }

    printf("Enter Student ID: ");
    scanf("%d", &list[*count].id);

    printf("Enter Name: ");
    scanf(" %[^\n]", list[*count].name);

    printf("Enter Course: ");
    scanf(" %[^\n]", list[*count].course);

    printf("Enter Birth Year: ");
    scanf("%d", &list[*count].birthYear);

    printf("Enter Score: ");
    scanf("%f", &list[*count].score);

    printf("Enter Average: ");
    scanf("%f", &list[*count].average);

    list[*count].grade = getGrade(list[*count].average);

    (*count)++;

    printf("Student added successfully!\n");
}

void displayAll(struct Student list[], int count)
{
    if (count == 0)
    {
        printf("No students available.\n");
        return;
    }

    printf("\n===== STUDENT LIST =====\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("ID         : %d\n", list[i].id);
        printf("Name       : %s\n", list[i].name);
        printf("Course     : %s\n", list[i].course);
        printf("Birth Year : %d\n", list[i].birthYear);
        printf("Score      : %.2f\n", list[i].score);
        printf("Average    : %.2f\n", list[i].average);
        printf("Grade      : %c\n", list[i].grade);
    }
}

float calculateClassAverage(struct Student list[], int count)
{
    if (count == 0)
        return 0;

    float sum = 0;

    for (int i = 0; i < count; i++)
        sum += list[i].average;

    return sum / count;
}

float findingHighestScore(struct Student list[], int count)
{
    if (count == 0)
        return 0;

    float highest = list[0].score;

    for (int i = 1; i < count; i++)
    {
        if (list[i].score > highest)
            highest = list[i].score;
    }

    return highest;
}

float findingLowestScore(struct Student list[], int count)
{
    if (count == 0)
        return 0;

    float lowest = list[0].score;

    for (int i = 1; i < count; i++)
    {
        if (list[i].score < lowest)
            lowest = list[i].score;
    }

    return lowest;
}

void displayPassFail(struct Student list[], int count)
{
    int pass = 0;
    int fail = 0;

    for (int i = 0; i < count; i++)
    {
        if (list[i].score >= 60)
            pass++;
        else
            fail++;
    }

    printf("Passed Students : %d\n", pass);
    printf("Failed Students : %d\n", fail);
}

void searchByID(struct Student list[], int count)
{
    int id;
    int found = 0;

    printf("Enter Student ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (list[i].id == id)
        {
            printf("\nStudent Found!\n");
            printf("ID         : %d\n", list[i].id);
            printf("Name       : %s\n", list[i].name);
            printf("Course     : %s\n", list[i].course);
            printf("Birth Year : %d\n", list[i].birthYear);
            printf("Score      : %.2f\n", list[i].score);
            printf("Average    : %.2f\n", list[i].average);
            printf("Grade      : %c\n", list[i].grade);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found.\n");
}

void sortStudentByAverage(struct Student list[], int count)
{
    struct Student temp;

    for (int i = 0; i < count - 1; i++)
    {
        for (int j = i + 1; j < count; j++)
        {
            if (list[i].average < list[j].average)
            {
                temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }

    printf("Students sorted by average.\n");
}

int main()
{
    struct Student list[MAX_STUDENTS];
    int count = 0;
    int choice;

    do
    {
        printf("\n=== STUDENT MANAGEMENT SYSTEM ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Class Statistics\n");
        printf("4. Search by ID\n");
        printf("5. Sort by Average\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent(list, &count);
                break;

            case 2:
                displayAll(list, count);
                break;

            case 3:
                printf("\n=== CLASS STATISTICS ===\n");
                printf("Class Average : %.2f\n",
                       calculateClassAverage(list, count));
                printf("Highest Score : %.2f\n",
                       findingHighestScore(list, count));
                printf("Lowest Score  : %.2f\n",
                       findingLowestScore(list, count));
                displayPassFail(list, count);
                break;

            case 4:
                searchByID(list, count);
                break;

            case 5:
                sortStudentByAverage(list, count);
                break;

            case 0:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}