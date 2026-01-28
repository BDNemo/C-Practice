#include <iostream>

int main(void)
{
	char name[30];
	char phone[50];

	std::cout << "Enter your name: ";
	std::cin >> name;
	std::cout << "Enter your phone number: ";
	std::cin >> phone;
	std::cout << "Your name is " << name << std::endl;
	std::cout << "Your phone number is " << phone << std::endl;

	return 0;
}