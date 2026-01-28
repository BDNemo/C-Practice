#include <iostream>

int BoxVolume(int length, int width, int height)
{
	return length * width * height;
}

int BoxVolume(int length, int width)
{
	return BoxVolume(length, width, 1); // Default height = 1
}

int BoxVolume(int length)
{
	return BoxVolume(length, 1, 1); // Default width = 1, height = 1
}

int main(void)
{
	std::cout << "[3, 3, 3] : " << BoxVolume(3, 3, 3) << std::endl;
	std::cout << "[5, 5, D] : " << BoxVolume(5, 5) << std::endl;
	std::cout << "[7, D, D] : " << BoxVolume(7) << std::endl;
	//  std::cout << " [D, D, D] : " << BoxVolume() << std::endl; // Error: no default argument for 'length'
	return 0;
}