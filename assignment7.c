
#include <stdio.h>

struct Student
{
    int prn;
    char name[50];
    int marks[3];
    int total;
    float percentage;
};
struct subject
{
	char sub1[10];
	char sub2[10];
	char sub3[10];
};

int main()
{
    struct Student s[50];
    struct subject t[10];
    int i, j,n;
    int m,p,o;

    printf("enter number of students: ");
    scanf("%d", &n);
	printf("enter number of subjects: ");
	scanf("%d",&m);
	
    for(i = 0; i < n; i++)
    {
        printf("enter details of student %d\n", i + 1);

        printf("enter prn: ");
        scanf("%d", &s[i].prn);

        printf("enter name: ");
        scanf("%49s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < m; j++)
        {
            printf("enter marks of sub%d:\n",j + 1 );
            scanf("%d", &s[i].marks[j]);

            s[i].total = s[i].total + s[i].marks[j];
        }

        s[i].percentage = (s[i].total / 300.0) * 100;
    }

    printf("-------------------------- STUDENT RESULT --------------------------\n");

    printf("%-10s %-10s %-10s %-10s %-10s %-10s %-10s\n",
           "PRN", "name", "Sub 1", "Sub 2", "Sub 3", "Total", "Percentage");

    printf("--------------------------------------------------------------------------\n");

    for(i = 0; i < n; i++)
    {
        printf("%-10d %-10s %-10d %-10d %-10d %-10d %-10f%%\n",s[i].prn,s[i].name,s[i].marks[0],s[i].marks[1],s[i].marks[2],s[i].total,s[i].percentage);
    }

    return 0;
}

