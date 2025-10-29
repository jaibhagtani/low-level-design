#include <iostream>
#include <vector>

using namespace std;


// Observer Interface
class DisplayObserverInterface {
    public:
    virtual void updateTemp() = 0;
};

// Observable Interface
class WheatherStationObservableInterface {
    public:
    // list
    // Interface ki value ko change nhi kr sakte hai its kind of final
    // vector<DisplayObserverInterface*> observerList;
    virtual void add(DisplayObserverInterface* obj) = 0;
    virtual void remove(DisplayObserverInterface* obj) = 0;
    virtual void notify() = 0;
    virtual void setTemp(int newTemp) = 0;
    // virtual int getTemp() = 0;
};



class WheatherStationObservableConcreteClass : public WheatherStationObservableInterface {
    public:
    // list
    // Interface ki value ko change nhi kr sakte hai its kind of final
    vector<DisplayObserverInterface*> observerList;
    int temp;
    void add(DisplayObserverInterface* obj)
    {
        observerList.push_back(obj);
    }
    void remove(DisplayObserverInterface* obj)
    {
        for(auto i : observerList)
        {
            if(i == obj)
            {
                // observerList.erase(i);
            }
        }
    }
    void notify()
    {
        for(auto i : observerList)
        {
            i->updateTemp();
        }
    }
    void setTemp(int newTemp)
    {
        temp = newTemp;
        notify();
    }
    // int getTemp() = 0;
};


class MobileDisplayObserverConcrete : public DisplayObserverInterface {
    public:
    WheatherStationObservableInterface* obj;
    // agar ye nhi lete toh mujhe updateTemp me lena padhta WheatherStationObservableConcreteClass
    // isliye ki ye kiska data le rha hai 

    // CONSTRUCTOR INJECTION
    MobileDisplayObserverConcrete(WheatherStationObservableInterface* o)
    {
        this->obj = o;
    }
    void updateTemp()
    {
        // obj->getTemp();
        cout << "Update Mobile Observer" << endl;
    }
};


class TVDisplayObserverConcrete : public DisplayObserverInterface {
    public:
    WheatherStationObservableInterface* obj;
//     // agar ye nhi lete toh mujhe updateTemp me lena padhta WheatherStationObservableConcreteClass
//     // isliye ki ye kiska data le rha hai 

//     // CONSTRUCTOR INJECTION
    TVDisplayObserverConcrete(WheatherStationObservableInterface* o)
    {
        this->obj = o;
    }
    void updateTemp()
    {
        // obj->getTemp();
        cout << "Update TV Observer" << endl;
    }
};


int main()
{
    cout << "HERE" << endl;

    WheatherStationObservableInterface* i = new WheatherStationObservableConcreteClass();
    DisplayObserverInterface* d1 = new TVDisplayObserverConcrete(new WheatherStationObservableConcreteClass());
    DisplayObserverInterface* d2 = new TVDisplayObserverConcrete(new WheatherStationObservableConcreteClass());
    DisplayObserverInterface* d3 = new MobileDisplayObserverConcrete(new WheatherStationObservableConcreteClass());

    i->add(d1);
    i->add(d2);
    i->add(d3);


    i->setTemp(11);
    i->setTemp(12);

    return 0;
}