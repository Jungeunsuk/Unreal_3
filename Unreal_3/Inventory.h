// Inventory.h

#pragma once
#include <iostream>

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10)
	{
		if (capacity <= 0)
		{
			capacity_ = 1;
		}
		else
		{
			capacity_ = capacity;
		}

		size_ = 0;
		pItems_ = new T[capacity_];
	}

	~Inventory()
	{
		if (pItems_ != nullptr)
		{
			delete[] pItems_;
			pItems_ = nullptr;
		}
	}

	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			size_++;
			std::cout << "[시스템] 아이템을 획득했습니다." << std::endl;
		}
		else
		{
			std::cout << "[경고] 가방이 꽉 차서 아이템을 획득할 수 없습니다." << std::endl;
		}
	}

	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			size_--;
			std::cout << "[시스템] 마지막 아이템을 버렸습니다." << std::endl;
		}
		else
		{
			std::cout << "[경고] 가방이 이미 비어있습니다." << std::endl;
		}
	}

		int GetSize() const
		{
			return size_;
		}

		int GetCapacity() const
		{
			return capacity_;
		}

		void PrintAllItems() const
		{
			std::cout << "\n=== 인벤토리 확인 (" << size_ << " / " << capacity_ << ") ===" << std::endl;

				if (size_ == 0)
				{
					std::cout << "가방이 텅 비었습니다." << std::endl;
				}
				else
				{

					for (int i = 0; i < size_; i++)
					{
						pItems_[i].PrintInfo();
					}
			}
			std::cout << "==============================\n" << std::endl;
		}
};
