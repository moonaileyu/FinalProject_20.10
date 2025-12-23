#include "Bus.h"
#include "Base.h"
#include <iostream>

using namespace std;

Bus::Bus(int p, int max_p, double petrol, double max_petrol) : Vehicle(petrol, max_petrol), people(p), max_people(max_p) {}

int Bus::getPeopleCount() const
{
    return people;
}

int Bus::getMaxPeople() const
{
    return max_people;
}

void Bus::arrive()
{
    Vehicle::arrive();
    Base::people_on_base += people;
    people = 0;
}

bool Bus::leave()
{
    if (!Vehicle::leave())
    {
        return false;
    }

    int people_to_take = max_people;
    if (Base::people_on_base < people_to_take)
    {
        people_to_take = Base::people_on_base;
    }

    Base::people_on_base -= people_to_take;
    people = people_to_take;

    return true;
}