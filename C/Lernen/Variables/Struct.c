#include <stdio.h>

typedef struct{
  char name[50];
  int age;
  float grade;
}Student;


int main() {

    Student student1 = {"Ian Schneidar", 30, 70.5};

    printf("%s\n", student1.name);
    printf("%i\n", student1.age);
    printf("%.1f\n", student1.grade);

    return 0;
}
