#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME_LEN 100

#Changes done


typedef struct {
    char name[MAX_NAME_LEN];
    int age;
} Person;

typedef void (*PrintFunc)(const Person*);

inline void printPerson(const Person* p) {
    printf("Name: %s, Age: %d\n", p->name, p->age);
}

void initializePerson(Person* p, const char* name, int age) {
    strncpy(p->name, name, MAX_NAME_LEN - 1);
    p->name[MAX_NAME_LEN - 1] = '\0'; // Ensure null-termination
    p->age = age;
}

void stressFunction(const Person* p) {
    PrintFunc funcPtr = printPerson;
    for (int i = 0; i < 5; ++i) {
        funcPtr(p);
    }
}

int main() {
    Person people[3];
    
    initializePerson(&people[0], "Alice", 30);
    initializePerson(&people[1], "Bob", 25);
    initializePerson(&people[2], "Charlie", 35);

    for (int i = 0; i < 3; ++i) {
        stressFunction(&people[i]);
    }

    return 0;
}
