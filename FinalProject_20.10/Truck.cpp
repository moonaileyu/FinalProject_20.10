#include "Truck.h"
#include "Base.h"
#include <iostream>

using namespace std;

Truck::Truck(double l, double max_l, double petrol, double max_petrol) : Vehicle(petrol, max_petrol), load(l), max_load(max_l) {}

double Truck::getCurrentLoad() const
{
    return load;
}

double Truck::getMaxLoad() const
{
    return max_load;
}

void Truck::arrive()
{
    Vehicle::arrive();
    Base::goods_on_base += load;
    load = 0;
}

bool Truck::leave()
{
    if (!Vehicle::leave())
    {
        return false;
    }

    double load_to_take = max_load;
    if (Base::goods_on_base < load_to_take)
    {
        load_to_take = Base::goods_on_base;
    }

    Base::goods_on_base -= load_to_take;
    load = load_to_take;

    return true;
}