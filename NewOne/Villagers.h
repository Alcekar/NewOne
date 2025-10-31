#pragma once
#include <iostream>
using namespace std;
class Villagers
{
public:
	string GetName();
	void SetName(string name);
	int GetAge();
	void SetAge(int age);
	int GetHealth();
	void SetHealth(int health);
	int GetHunger();
	void SetHunger(int hunger);
	Villagers(string name, int age, int health, int hunger);
	bool GetIsDead();
	void SetIsDead(bool isDead);
private:
	string name;
	int age;
	int health;
	int hunger;
	bool isDead = true;
};

