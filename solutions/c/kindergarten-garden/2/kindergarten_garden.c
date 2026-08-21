#include "kindergarten_garden.h"

plants_t plants(const char *diagram, const char *student){

    plants_t student_plant;

    const char *nl = diagram;   // Point to the address of the first element of diagram.
    while (*(nl++) != '\n');    // Use while to loop through nl (same as diagram) until we find the address of
                                // the newline, at which point nl becomes its index + 1.

    // Note to self: We can increment the nl pointer as the pointer itself is not constant, but rather
    // the char it points at is always treated as one. This means we can change what the address the pointer
    // points at is (as long as it is of a compatible type). This would not be the case if we had some
    // variation of 'char *const' instead of 'const char *'. Note that 'const char *const' is also possible.

    int index = student[0] - 'A';    // Set index by utilising the unique and alphabetical order of names.

    student_plant.plants[0] = diagram[2 * index]; // Multiplying by 2 in order to jump every 2 plants.
    student_plant.plants[1] = diagram[2 * index + 1];
    student_plant.plants[2] = nl[2 * index]; // Using nl as a reference point to diagram AFTER the \n.
    student_plant.plants[3] = nl[2 * index + 1];

    return student_plant;
}
