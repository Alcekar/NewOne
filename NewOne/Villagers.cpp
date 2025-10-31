#include "Villagers.h"

void Villagers::SetName(string name)
{
	this->name = name;
}
string Villagers::GetName()
{
	return this->name;
}
void Villagers::SetAge(int age)
{
	this->age = age;
}
int Villagers::GetAge()
{
	return this->age;
}
int Villagers :: GetHealth()
{
	return this->health;
}
void Villagers :: SetHealth(int health)
{
	this->health = health;
}
int Villagers :: GetHunger()
{
	return this->hunger;
}
void Villagers::SetHunger(int hunger)
{
	this->hunger = hunger;
}
Villagers::Villagers(string name, int age, int health, int hunger)
{
	this->name = name;
	this->age = age;
	this->health = health;
	this->hunger = hunger;
}
void Villagers:: SetIsDead(bool isDead)
{
	this->isDead = isDead;
}
bool Villagers::GetIsDead()
{
	return isDead;
}