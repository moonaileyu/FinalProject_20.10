#pragma once

class Vehicle
{
protected:
    double petrol_amount;
    double tank_volume;

public:
    Vehicle(double petrol, double volume);
    virtual ~Vehicle() {}

    double getTankVolume() const;
    double getPetrolAmount() const;

    virtual void arrive();
    virtual bool leave();
};