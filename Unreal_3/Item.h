// Item.h

#pragma once
#include <iostream>
#include <string>

class Item
{
private:
	std::string name;
	int price;

public:
	Item() : name("Enoty"), price(0)
	{
	}

	Item(std::string n, int p) : name(n), price(p)
	{
	}

	void PrintInfo() const
	{
		std::cout << " - [" << name << "] (°¡Ä¡: " << price << " G)" << std::endl;
	}
};