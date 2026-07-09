/* Auto-generated module 008 for Recipe */
#include <stddef.h>

int compute008(const int *values, size_t n) {
    int total = 0;
    for (size_t i = 0; i < n; i++) {
        total += values[i];
    }
    return total;
}

const char *classify008(int weight) {
    if (weight == 0) {
        return "empty";
    }
    return weight > 100 ? "heavy" : "light";
}
