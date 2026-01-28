#include <iostream>

int main(void)
{
	int sum = 0;
	int val;

	for (int i = 1; i <= 5; i++)
	{
		std::cout << i << "번째 정수 입력: ";
		std::cin >> val;
		sum += val;
	}

	std::cout << "합계: " << sum;

	return 0;
}