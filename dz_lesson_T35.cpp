#include "Taxi.h"

int main()
{
    Taxi car("AX0000ZP", "BMW", "Vasiliy Normam Vasilievich", true);
    Taxi car2("AX1111ZP", "Ferrari", "Ivan Ivanovich", false);
    Taxi car3("AX2222ZP", "Tesla", "Petro Petrovich", false);

    std::list<Taxi> onTaxi;

    onTaxi.push_back(car);
    onTaxi.push_back(car2);
    onTaxi.push_back(car3);

    cout << "\n-------------------------------------\n";
    for (auto& item : onTaxi)
    {
        item.showInfo();
    }
    cout << "\n++++++++++++ADD FRONT++++++++++++++++\n";
    Taxi car4("AX3333ZP", "Mercedes", "Oleh Olehovych", false);
    onTaxi.push_front(car4);
    for (auto& item : onTaxi)
    {
        item.showInfo();
    }
    cout << "\n++++++++ADD FRONT SPECIFIC TAXI++++++\n";
    Taxi car5("AX2222ZP", "Mazda", "Vasiliy Vasilievich", true);

    auto find = std::find(onTaxi.begin(), onTaxi.end(), car3);
    if (find != onTaxi.end())
    {
        onTaxi.insert(find, car5);
    }
    for (auto& item : onTaxi)
    {
        item.showInfo();
    }
    cout << "\n+++++++++++DELETE SELECTED TAXI++++++\n";
    std::list<Taxi>::iterator i;
    i = onTaxi.begin();

    advance(i, 3);

    i = onTaxi.erase(i);
    std::cout << "DELETED!\n\n";
    cout << "\n_____________________________________\n";
    for (auto& item : onTaxi)
    {
        item.showInfo();
    }
    cout << "\n++++++++++++TAXI ON CALL+++++++++++++\n";
    cout << "Taxi started working: " << car2.getNumber() << endl;
    car2.setIswork(false);
    if (car2.getIswork() == false)
    {
        cout << "\t Taxi is free\n";
    }
    else if (car2.getIswork() == true)
    {
        cout << "\t Taxi is not free\n";
    }    
    cout << "\n++++++++++++TAXI FREE++++++++++++++++\n";
    cout << "Taxi finished working: " << car2.getNumber() << endl;
    car2.setIswork(true);
    if (car2.getIswork() == false)
    {
        cout << "Taxi is free!\n";
    }
    else if (car2.getIswork() == true)
    {
        cout << "\t Taxi is not free\n";
    }
    cout << "\n______________________________________\n";
    for (auto& item : onTaxi)
    {
        if (item.getIswork() == false)
        {
            item.showInfo();
        }
    }
}