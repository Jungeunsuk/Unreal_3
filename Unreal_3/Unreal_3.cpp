// Mina.cpp
#include <iostream>
#include <string>
#include "Item.h"
#include "Inventory.h"
int main()
{
	Inventory<Item> myInven(5);
	
	int choice = 0;

	while (true)
	{
		std::cout << "\n[1] 아이템 줍기 [2] 버리기 [3] 가방 확인 [4] 종료" << std::endl;
		std::cout << "▶ 선택: ";
		std::cin >> choice;
		if (choice == 1)
		{
			std::string newItemName;
			int newItemPrice;

			std::cout << "아이템 이름 (띄어쓰기 없이): ";
			std::cin >> newItemName;
			std::cout << "아이템 가격: ";
			std::cin >> newItemPrice;

			myInven.AddItem(Item(newItemName, newItemPrice));
		}
		else if (choice == 2)
		{
			myInven.RemoveLastItem();
		}
		else if (choice == 3) {
			myInven.PrintAllItems();
		}
		else if (choice == 4)
		{
			std::cout << "프로그램을 종료합니다." << std::endl;
			break;
		}
		else
		{
			std::cout << "[경고] 1~4 사이의 숫자를 입력해주세요." << std::endl;
		}
	}
	return 0;
}