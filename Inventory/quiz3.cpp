#include <iostream>
#include <string>

class Item // 아이템 선언부
{
	//공개적인곳
public:
	Item()		// 생성자 선언
	{
		itemName = " ";
		itemPrice = 0; // 정수형 멤버변수 itemPrice에 0을 대입
	}			// 생성자 정의부

	Item(std::string name, int price)
	{
		itemName = name;
		itemPrice = price;
	}

	~Item()		// 소멸자 선언부
	{
	}			// 소멸자 정의부

	std::string GetItemName()
	{
		return itemName;
	}

	int GetItemPrice()
	{
		return itemPrice;
	}

private:
	std::string itemName; // Item 클래스의 문자열형 멤버변수 itemName을 선언한다.
	int itemPrice; // Item 클래스의 정수형 멤버변수 itemPrice를 선언한다.
};// 아이템을 선언부

template<typename T>
class Inventory	//인벤토리의 선언부
{
public:
	Inventory(int capacity = 10) // Inventory 생성자의 선언
	{
		pItems = new Item[capacity];
		this->capacity = capacity;
		size = 0;
	}
	
	~Inventory()
	{
		delete[] pItems;
	}

	void AddItem(Item item)
	{
		if (size >= capacity)
			return;
		pItems[size++] = item;
	}

	void RemoveLastItem()
	{
		size = size - 1;
	}

	void PrintAllItems()
	{
		for (int i = 0; i < size; ++i)
		{
			std::cout << "Name : " << pItems[i].GetItemName() << ", Price : " << pItems[i].GetItemPrice() << std::endl;
		}
	}

private:
	T* pItems;
	int capacity;
	int size;
}; // 인벤토리의 정의부


// 1. 인벤토리를 만들기
// 2. 인벤토리는 아이템을 가지고 있어요.

// 코드짜기 쉬운가		=> item 수가 많아도 짜기 쉬움
// 쉬운것부터 작성
// 코드짜기 어려운가		=> inventory는 item을 관리

//프로그램이 최초에 실행되면 호출되는 함수입니다.
int main() 
{
	// 포인터는 껍데기 입니다.
	Item item("Hello Item", 1000);
	Inventory<Item> inventory;
	inventory.AddItem(item);
	inventory.AddItem(Item("Hello Item2", 1100));

	for (int i = 0; i < 10; ++i)
	{
		inventory.AddItem(Item("Hello Item" + std::to_string(i), 100));
	}

	inventory.RemoveLastItem();
	inventory.PrintAllItems();

	// item*형식을 가진 item 생성
	Item* itemPtr = new Item(); // Item 형식을 가진 item을 선언했습니다.
	delete itemPtr; //제거
	return 0; // 프로그램이 종료될 때, 운영체제에 넘겨주는 값 입니다.
}

// 숙제