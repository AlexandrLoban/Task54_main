#include "logic.h"

// O(1)
void get_snake(int* a, int* b, int* c) {
    *a = *a + *b + *c;
    *b = *a - (*b + *c);
    *c = *a - (*b + *c);
    *a = *a - (*b + *c);
}
