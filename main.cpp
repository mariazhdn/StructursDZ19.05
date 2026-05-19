#include <iostream>
using namespace std;

struct Student
{
    char name[30];
    int age;
};

struct Group
{
    char title[50];
    Student* student; 
};

struct College
{
    char name[50];
    Group* group; 
};

int main()
{
    Student student_1 = {"Maria Zhadan", 16};

    Group group_1 = {"KNK-11", &student_1};

    College college_1 = {"IT Step", &group_1};

    cout << "College: " << college_1.name << endl;
    cout << "Group: " << college_1.group->title << endl;
    cout << "Student: " << college_1.group->student->name << endl << "Age: " << college_1.group->student->age << endl;

    return 0;
}
