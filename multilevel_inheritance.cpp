// Multilevel Inheritance example

#include<iostream>
using namespace std;

class Vehicle
{
public:
    string brand;
};

class Car : public Vehicle
{
public:
    string model;
};

class ElectricCar : public Car
{
public:
    void show()
    {
        cout<<brand<<" "<<model<<" Electric"<<endl;
    }
};

int main()
{
    ElectricCar e;
    e.brand = "Tesla";
    e.model = "Model 3";

    e.show();

    return 0;
}