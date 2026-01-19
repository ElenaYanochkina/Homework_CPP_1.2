#include <iostream>

int main()
{
	std::string word{};
	std::cout << "Enter a word:" << std::endl;
	std::cin >> word;
	std::cout << "You entered:" << std::endl;
	std::cout << word << std::endl;

	return EXIT_SUCCESS;
}