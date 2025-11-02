#include <stdio.h>

int main() {
    int total_students, current = 1;
    int attended_days;
    float percentage, total_percentage = 0.0, class_average;
    int eligible_students = 0, not_eligible_students = 0;

    printf("Enter total number of students: ");
    scanf("%d", &total_students);

    do {
        printf("\nEnter number of days student %d attended (out of 30): ", current);
        scanf("%d", &attended_days);

        if (attended_days < 0 || attended_days > 30) {
            printf("Error! Attendance must be between 0 and 30 days.\n");
            return 0;
        }

        percentage = (attended_days / 30.0) * 100;
        printf("Student %d Attendance: %.2f%%\n", current, percentage);

        if (percentage >= 75.0) {
            printf("Student %d → Eligible for Examination.\n", current);
            eligible_students++;
        } else {
            printf("Student %d → Not Eligible for Examination.\n", current);
            not_eligible_students++;
        }

        total_percentage += percentage;
        current++;

    } while (current <= total_students);

    class_average = total_percentage / total_students;

    printf("\n===== CLASS SUMMARY =====\n");
    printf("Total Students      : %d\n", total_students);
    printf("Eligible Students   : %d\n", eligible_students);
    printf("Not Eligible Students: %d\n", not_eligible_students);
    printf("Average Attendance  : %.2f%%\n", class_average);

    return 0;
}