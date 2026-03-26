// Single Inheritance example

#include<iostream>
using namespace std;

class Person
{
public:
    string name;
};

class Student : public Person
{
public:
    int roll;
    void show()
    {
        cout<<"Name: "<<name<<", Roll: "<<roll;
    }
};

int main()
{
    Student s;
    s.name = "Ali";
    s.roll = 12;

    s.show();

    return 0;
}