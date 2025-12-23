#include "Base.h"
#include <iostream>

using namespace std;

int Base::people_on_base = 100;
int Base::vehicles_on_base = 10;
double Base::petrol_on_base = 1000.0;
double Base::goods_on_base = 20.0;

void Base::PrintState()
{
    cout << "- Base Status -" << endl;
    cout << "People: " << people_on_base << endl;
    cout << "Vehicles: " << vehicles_on_base << endl;
    cout << "Petrol: " << petrol_on_base << " l" << endl;
    cout << "Goods: " << goods_on_base << " t" << endl;
}