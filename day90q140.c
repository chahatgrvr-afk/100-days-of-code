//Define a struct with enum Gender and print person's gender.

#include <stdio.h>
enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person person;

    printf("Enter name: ");
    fgets(person.name, sizeof(person.name), stdin);

    printf("Enter gender (0 for MALE, 1 for FEMALE, 2 for OTHER): ");
    scanf("%d", (int*)&person.gender);

    printf("Name: %s", person.name);
    printf("Gender: %s\n", (person.gender == MALE) ? "MALE" : (person.gender == FEMALE) ? "FEMALE" : "OTHER");

    return 0;
}