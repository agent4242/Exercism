#include "kindergarten_garden.h"
#include <string.h>

plants_t plants(const char *diagram, const char *student) {

    int student_index;
    plants_t studentplant;
    int second_row_index;

    const char *studentlist[] = {"Alice", "Bob", "Charlie", "David", "Eve", "Fred", "Ginny", "Harriet", "Ileana",
                                "Joseph", "Kincaid", "Larry"};

    for(int i = 0; i < 12; i++) {
        if (strcmp(studentlist[i], student) == 0) {
            student_index = 2*i; // Using a function 2n to jump every two plants
            second_row_index = student_index + 2; // Skip looking through the first i + 1 elements
            break;
        }
    }

    // First two plants
    for (int i = 0; i < 2; i++) {
        switch(diagram[i+student_index]) {
            case 'G':
                studentplant.plants[i] = GRASS;
                break;
            case 'C':
                studentplant.plants[i] = CLOVER;
                break;
            case 'R':
                studentplant.plants[i] = RADISHES;
                break;
            case 'V':
                studentplant.plants[i] = VIOLETS;
                break;
        }
    }

    // Indexing the second row for the student's plants
    while (1) {
        if (diagram[second_row_index] == '\n') {
            second_row_index += student_index + 1;
            break;
        }
        second_row_index++;
    }

    // Last two plants
    for (int i = 0; i < 2; i++) {
        switch(diagram[i+second_row_index]) {
            case 'G':
                studentplant.plants[i+2] = GRASS;
                break;
            case 'C':
                studentplant.plants[i+2] = CLOVER;
                break;
            case 'R':
                studentplant.plants[i+2] = RADISHES;
                break;
            case 'V':
                studentplant.plants[i+2] = VIOLETS;
                break;
        }
    }

    return studentplant;
}