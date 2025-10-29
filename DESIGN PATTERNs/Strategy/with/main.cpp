#include <iostream>
using namespace std;

class DriveStrategy {
    public: 
    virtual void drive() = 0;  
};

class NormalDriveStrategy : public DriveStrategy {
    public: 
    void drive()
    {
        cout << "This is Normal Drive";
    }
};

class SpecialDriveStrategy : public DriveStrategy {
    public: 
    void drive()
    {
        cout << "This is Special Drive";
    }
};










class Vehicle {
    public: 
    DriveStrategy* ds;

    Vehicle(DriveStrategy* driveObj)
    {
        this->ds = driveObj;
    }

    void drive()
    {
        ds->drive();
    }
};

class PassengerVehicle : public Vehicle {
    public:
    PassengerVehicle() : Vehicle(new NormalDriveStrategy()) {}
};


class OffRoadVehicle : public Vehicle {
    public:
    OffRoadVehicle() : Vehicle(new SpecialDriveStrategy()) {}
};


class SportVehicle : public Vehicle {
    public:
    SportVehicle() : Vehicle(new SpecialDriveStrategy()) {}
};

int main()
{
    cout << "HERE" << endl;

    Vehicle* v = new PassengerVehicle();
    v->drive();
    return 0;
}