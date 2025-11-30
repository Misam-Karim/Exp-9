#include <stdio.h>
    /*Misam Karim
      UIN: 251P048
      Class: Computer Engineering
      Division: C */
// Define the structure for a student record
struct student_record {
    char name[100]; 
    int roll_number; 
    int total_marks; 
};
int main() {
    struct student_record students[5];
    int i;
    int topper_index = 0; // Index to store the position of the topper
    int max_marks; // Variable to store the highest marks found so far
    printf("--- Enter Student Data ---\n");
    for (i = 0; i < 5; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Enter name: ");
        // Read the student's name (including spaces)
        // The space before %[^\n] consumes any leftover newline from previous inputs
        scanf(" %[^\n]s", students[i].name);
        printf("Enter roll number: ");
        scanf("%d", &students[i].roll_number);
        printf("Enter total marks: ");
        scanf("%d", &students[i].total_marks);
    }
    max_marks = students[0].total_marks;
    topper_index = 0;
    for (i = 1; i < 5; i++) {
        if (students[i].total_marks > max_marks) {
        max_marks = students[i].total_marks;
        topper_index = i;
        }
    }
    printf("\n\n--- !! Topper Details !! ---\n");
    printf("Name: %s\n", students[topper_index].name);
    printf("Roll Number: %d\n", students[topper_index].roll_number);
    printf("Total Marks: %d\n", students[topper_index].total_marks);
    return 0;
}
