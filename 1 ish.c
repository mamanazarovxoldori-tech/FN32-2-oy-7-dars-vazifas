#include <stdio.h>
#include <string.h>

struct Student{
  char name[20];
  int age;
  float grade;
};

int main() {

    struct Student s1;

    strcpy(s1.name, "Toxir");
    s1.age = 19;
    s1.grade = 85.6;

   printf("Ism: %s\n",s1.name);
   printf("Yosh: %d\n",s1.age);
   printf("Baho: %.2f\n",s1.grade);
    
    return 0;
}