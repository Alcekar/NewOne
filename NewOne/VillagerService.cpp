#include "VillagerService.h"
#include <iostream>
using namespace std;

void VillagerService::PrintStats(Villagers &villagers)
{
	DeathCheck(villagers);
	if (villagers.GetIsDead()) {
		cout << "Name" << "\t" << villagers.GetName() << endl;
		cout << "Age" << "\t" << villagers.GetAge() << endl;
		cout << "Health" << "\t" << villagers.GetHealth() << endl;
		cout << "Hunger" << "\t" << villagers.GetHunger() << endl << endl;
	}
	else {
		cout << villagers.GetName() << " is dead!" << endl<<endl;
	}
}
void VillagerService::DeathCheck(Villagers& villagers)
{
	if (villagers.GetHealth() <= 0)
	{
		villagers.SetIsDead(false);
	}
}