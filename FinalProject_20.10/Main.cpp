#include <iostream>
#include "Base.h"
#include "Bus.h"
#include "Truck.h"

using namespace std;

int main()
{
    Base::PrintState();

    cout << "Bus arrives..." << endl;

    Bus bus(20, 50, 50.0, 200.0);
    bus.arrive();
    Base::PrintState();

    cout << "Truck arrives..." << endl;

    Truck truck(5.0, 10.0, 100.0, 500.0);
    truck.arrive();
    Base::PrintState();

    cout << "Bus tries to leave..." << endl;

    if (bus.leave())
    {
        cout << "Bus left successfully with " << bus.getPeopleCount() << " passengers." << endl;
    }
    else
    {
        cout << "Bus failed to leave." << endl;
    }
    Base::PrintState();

    cout << "Truck tries to leave..." << endl;

    if (truck.leave())
    {
        cout << "Truck left successfully with " << truck.getCurrentLoad() << " tons of cargo." << endl;
    }
    else
    {
        cout << "Truck failed to leave." << endl;
    }
    Base::PrintState();

    return 0;
}