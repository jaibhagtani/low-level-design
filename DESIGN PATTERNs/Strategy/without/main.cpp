#include <iostream>
using namespace std;

class Vehicle {
    public: 
    virtual void drive() = 0;
};

class PassengerVehicle : public Vehicle {
    public:
    void drive()
    {
        cout << "This is P Vehicle" << endl;
    }
};


class OffRoadVehicle : public Vehicle {
    public:
    void drive()
    {
        cout << "This is Special Vehicle" << endl;
    }
};


class SportVehicle : public Vehicle {
    public:
    void drive()
    {
        cout << "This is Special Vehicle" << endl;
    }
};

int main()
{
    cout << "HERE" << endl;

    Vehicle* v = new PassengerVehicle();
    v->drive();
    return 0;
}