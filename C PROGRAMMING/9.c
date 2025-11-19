//9.grade of person for marks
#include <stdio.h>
char calculateGrade(float percentage) {
    if (percentage >= 90) {
        return 'A';
    } else if (percentage >= 80) {
        return 'B';
    } else if (percentage >= 70) {
        return 'C';
    } else if (percentage >= 60) {
        return 'D';
    } else {
        return 'F';
    }
}
int main() {
    char name;
    int rollNumber;
    float marks;
    float totalMarks = 0;
    float percentage;
printf("Enter student name: \n");
    printf("Enter roll number:\n ");
    scanf("%d", &rollNumber);
    printf("Enter marks for 5 subjects:\n");
    for (int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks);
        totalMarks += marks;
    }
    percentage = (totalMarks / 500) * 100;
char grade = calculateGrade(percentage);
 printf("\nStudent Name: %d\n", name);
    printf("Roll Number: %d\n", rollNumber);
    printf("Total Marks: %.d/500\n", totalMarks);
    printf("Percentage: %.d\n", percentage);
    printf("Grade: %d\n", grade);
 return 0;
}


sample output
Enter student name: 
Enter roll number:
 prav
Enter marks for 5 subjects:
Subject 1: Subject 2: Subject 3: Subject 4: Subject 5: 
Student Name: 0
Roll Number: 32651
Total Marks: 279311008/500
Percentage: 279311008
Grade: 70