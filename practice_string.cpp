#include <iostream>
#include <string>
#include <Windows.h>

int main()
{
    SetConsoleOutputCP(1251);
	//number 1
	//std::string name;
	//std::getline(std::cin, name);
	//auto index = name.find("@");
	//if (index != std::string::npos) {
	//	std::string username = name.substr(0, index);
	//	std::string domain = name.substr(index + 1);
	//	std::cout << "Name: " << username << '\n';
	//	std::cout << "Domain: " << domain << '\n';
	//}
	//else {
	//	std::cout << "Invalid email format.\n";
	//}

	//number 2
	std::string name;
	std::getline(std::cin, name);
	auto index = name.find("Ronaldo");
	if (index != std::string::npos) {
		name.replace(index, 7, "****");
		name += "[Відредаговано]";
	}
	else {
		std::cout << "Ronaldo not found.\n";
	}
	std::cout << name << '\n';

}