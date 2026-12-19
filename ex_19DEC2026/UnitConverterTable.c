#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

long kmToM(long x) { return x * 1000; }
long mToCm(long x) { return x * 100; }
long cmToMm(long x) { return x * 10; }
long mmToCm(long x) { return x / 10; }

struct Conversion {
    const char* name;
    long (*convert)(long);
};

int main(void) {
    long value;
    char name[256];
    printf("Enter a value: ");
    scanf("%ld", &value);
    printf("Enter a conversion (km_to_mn, m_to_cm, cm_to_mm, mm_to_cm): ");
    scanf("%255s", name);

    struct Conversion table[] = {
        { "km_to_m", kmToM },{ "m_to_cm", mToCm },{ "cm_to_mm", cmToMm },{ "mm_to_cm", mmToCm }
    };

    //Find the conversion by name, call its function and print the result
    size_t count = sizeof(table) / sizeof(table[0]);

    for (size_t i = 0; i < count; i++) {
        if (strcmp(table[i].name, name) == 0) {
            printf("Converted value: %ld\n", table[i].convert(value));
            break;
        }
    }

    return 0;
}