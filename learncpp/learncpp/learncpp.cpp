#include "pch.h"
#include <iostream>
#include <string>
#include <chrono>
#include <thread>

bool running{1};
float userInput1{};
float userInput2{};
std::string Operator{};

int main()
{
	while (running == 1)
	{
		std::cout << "Input your first value" << '\n';
		std::cin >> userInput1;

		while (std::cin.fail())
		{
			std::cout << "Invalid input, try again" << '\n';
			std::cin.clear(); '\n';
			std::cin >> userInput1;
		}

		std::cout << "Input simple operator (e.g + - x /)" << '\n';
		std::cin >> Operator;

		while (std::cin.fail())
		{
			std::cout << "Invalid input, try again" << '\n';
			std::cin.clear(); '\n';
			std::cin >> Operator;
		}

		while (Operator != "+" && Operator != "-" && Operator != "x" && Operator != "*" && Operator != "/")
		{
			std::cout << "Invalid operator, try again" << '\n';
			std::cin >> Operator;
		}

		std::cout << "Input your second value" << '\n';
		std::cin >> userInput2;

		while (std::cin.fail())
		{
			std::cout << "Invalid input, try again" << '\n';
			std::cin.clear(); '\n';
			std::cin >> userInput2;
		}

		if (Operator == "+")
		{
			std::cout << "Calculating";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << '.';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "." << '\n';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "Your answer is: " << userInput1 + userInput2 << '\n';
		}
		else if (Operator == "-")
		{
			std::cout << "Calculating";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << '.';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "." << '\n';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "Your answer is: " << userInput1 - userInput2 << '\n';
		}
		else if (Operator == "x" || Operator == "*")
		{
			std::cout << "Calculating";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << '.';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "." << '\n';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "Your answer is: " << userInput1 * userInput2 << '\n';
		}
		else if (Operator == "/")
		{
			std::cout << "Calculating";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << '.';
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			std::cout << "." << '\n';
			std::this_thread::sleep_for(std::chrono::seconds(1));
			std::cout << "Your answer is: " << userInput1 / userInput2 << '\n';
		}
		std::this_thread::sleep_for(std::chrono::seconds(1));
		std::cout << "Do you want to continue? (y/n)" << '\n';
		char answer{};
		std::cin >> answer;

		if (answer == 'y' || answer == 'Y')
			running = 1;
		else if (answer == 'n' || answer == 'N')
			running = 0;
	}
}