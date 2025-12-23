#include "Vehicle.h"
#include "Base.h"

Vehicle::Vehicle(double petrol, double volume) : petrol_amount(petrol), tank_volume(volume) {}

double Vehicle::getTankVolume() const
{
    return tank_volume;
}

double Vehicle::getPetrolAmount() const
{
    return petrol_amount;
}

void Vehicle::arrive()
{
    Base::people_on_base++;
    Base::vehicles_on_base++;
}

bool Vehicle::leave()
{
    double fuel_needed = tank_volume - petrol_amount;

    if (Base::people_on_base < 1 || Base::petrol_on_base < fuel_needed)
    {
        return false;
    }

    Base::petrol_on_base -= fuel_needed;
    petrol_amount = tank_volume;
    Base::people_on_base--;
    Base::vehicles_on_base--;

    return true;
}