#include<iostream>
using namespace std;
class student{
    public:
    int rollno;
string name;
float marks;
void display()
{
    cout<<"Roll Number:"<<rollno << endl;
    cout<<"Name:"<<name<<endl;
    cout<<"Marks;"<<marks<< endl;
}
};
int main()
{
    student s1;
    s1.rollno=101;
    s1.name="shivani";
    s1.marks=85.5;
    s1.display();
    return 0;
}
