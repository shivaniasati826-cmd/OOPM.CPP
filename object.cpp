#include <iostream>
using namespace std;

class Student
{
public:
    int rollno;
    string name;

    void display()
    {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Student s1;  // Object creation

    s1.rollno = 101;
    s1.name = "Shivani";

    s1.display();

    return 0;
}
