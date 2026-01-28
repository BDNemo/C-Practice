#include <iostream>

int main(void)
{
	int Dan;
	std::cout << "GuGuDan: ";
	std::cin >> Dan;

	for (int i = 1; i <= 9; i++)
	{
		std::cout << Dan << " * " << i << " = " << Dan * i << std::endl;
	}

	return 0;
}