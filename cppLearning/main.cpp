//int readNumber();
//void writeAnswer(int x);
//int main() 
//{
//	int input1 {readNumber()};
//	int input2{ readNumber()};
//	writeAnswer(input1);
//	writeAnswer(input2);
//}

#include <iostream>
#include <iomanip>
#include <iostream>
#include <climits>
#include <cstdint>
#include <cstddef>
#include <bitset>
#include <string>
#include <string_view>

int readNumber()
{
    std::cout << "Please enter a number: ";
    int x{};
    std::cin >> x;

    return x;
}

void writeAnswer(int x)
{
    std::cout << "The sum is: " << x << '\n';
}
 
void print(int x) 
{
    std::cout << x << '\n';
}

void someFcn()
{

}

void printGravity(double gravity)
{
    std::cout << gravity;
}

constexpr double csum(double a, double b)
{
    return a + b;
}

int sum(int a, int b)
{
    return a + b;
}

void printSv(std::string_view str)
{
    std::cout << str;
}

std::string getName()
{
    std::string s{ "Alex" };
    return s;
}

constexpr bool isEven(int number)
{
    return number % 2 == 0 ? true : false;
}

int main()
{
	constexpr int cnum{ 10 == 10 ? 1 : 0  };
    int num{ 0 };
    std::cout << "Enter an integer: ";
    std::cin >> num;
    if (isEven(num))
        std::cout << "Number is Even";
    else 
        std::cout << "Number is Odd";

	std::cout << (num == 0) ? "True" : "False";

    return 0;
}


std::string_view stringView(std::string_view str) 
{
    return str;
}

std::string_view stringView2(std::string str) 
{
    return str;
}
std::string_view stringView3(char str[4])
{
    return static_cast<std::string>(str);
}