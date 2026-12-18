#include <stdio.h>

struct Student {
    int roll;
    float mark;
};

int main() {
    struct Student s = {101, 95.5};
    struct Student *ptr = &s;

    printf("Roll No: %d\n", ptr->roll);
    printf("Mark: %.2f\n", ptr->mark);

    return 0;
}