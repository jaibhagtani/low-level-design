#include <iostream>
#include <vector>

using namespace std;

class BasePizza {
    public: 
    virtual int cost() = 0;
};

class APizza : public BasePizza {
    public: 
    int cost()
    {
        return 200;
    }
};

class BPizza : public BasePizza {
    public: 
    int cost()
    {
        return 300;
    }
};

class CPizza : public BasePizza {
    public: 
    int cost()
    {
        return 400;
    }
};

// Decorator
class ToppingsDecorator : public BasePizza {
    public:
};

class ExtraCheese : public ToppingsDecorator {
    public:
    BasePizza* pizza;
    ExtraCheese(BasePizza* p)
    {
        this->pizza = p;
    }
    int cost()
    {
        return this->pizza->cost() + 20;
    }
};

class Mushroom : public ToppingsDecorator {
    public:
    BasePizza* pizza;
    Mushroom(BasePizza* p)
    {
        this->pizza = p;
    }
    int cost()
    {
        return this->pizza->cost() + 15;
    }
};

int main()
{
    cout << "HERE" << endl;

    BasePizza* aAndECAndMushroom = new Mushroom(new ExtraCheese(new APizza()));


    cout << aAndECAndMushroom->cost() << endl;

    return 0;
}