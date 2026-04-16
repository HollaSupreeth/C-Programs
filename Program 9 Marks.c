#include <stdio.h> 
#include <stdlib.h> 
typedef struct 
{ 
    char name[20]; 
    int usn; 
    int marks; 
} stud; 
 
void main() 
{ 
    int i, n; 
    float avg = 0; 
    stud st[50]; 
    printf("Enter the number of students\n"); 
    scanf("%d", &n); 
    printf("Enter the student details\n"); 
    for (i = 0; i < n; i++) 
    { 
          printf("\n Name:"); 
          scanf("%s", st[i].name); 
          printf("\n USN:"); 
          scanf("%d", &st[i].usn); 
          printf("\n Marks:"); 
          scanf("%d", &st[i].marks); 
          avg = avg + st[i].marks; 
    } 
    avg = avg / n; 
    for (i = 0; i < n; i++) 
    { 
        printf("\n Name \t %s", st[i].name); 
        printf("\n USN \t %d", st[i].usn); 
        printf("\n Marks\t:%d\n", st[i].marks); 
        if (st[i].marks < avg) 
            printf("The student is below the average\n"); 
        else 
            printf("The student is above average\n"); 
    } 
} 