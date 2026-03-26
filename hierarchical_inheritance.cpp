// Hierarchical Inheritance example

#include<iostream>
using namespace std;

class Shape
{
public:
    void displayShape()
    {
        cout<<"I am a shape"<<endl;
    }
};

class Circle : public Shape
{
public:
    void display()
    {
        cout<<"I am a circle"<<endl;
    }
};

class Rectangle : public Shape
{
public:
    void display()
    {
        cout<<"I am a rectangle"<<endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    c.displayShape();
    c.display();

    r.displayShape();
    r.display();

    return 0;
}