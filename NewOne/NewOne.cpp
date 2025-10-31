#include <iostream>
#include <windows.h>
#include "Villagers.h"
#include "VillagerService.h"
#include "Life.h"


using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    
    Villagers Steve("Steve", 42, 100, 100);
    VillagerService service;
    service.PrintStats(Steve);    

    Villagers Anny("Anny", 15, 0, 0);

    service.PrintStats(Anny);
}


