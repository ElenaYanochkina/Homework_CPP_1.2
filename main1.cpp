#include <iostream>

int main()
{
	std::cout << "Enter a number:" << std::endl;
	int number{};
	std::cin >> number;
	std::cout << "You entered:" << std::endl;
	std::cout << number << std::endl;

	return EXIT_SUCCESS;
}