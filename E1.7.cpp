/*
    Author: Zhao Zhang
    Course: CSCI-135
    Instructor: Tong Yi
    Assignment: E1.7

    Takes 3 inputs from console and prints each of them, one in a line
*/
#include <iostream>
#include <string>

int main()
{
    std::string x, y, z;
    std::cout << "Enter first friend's name: " << std::endl;
    std::cin >> x;
    std::cout << "Enter second friend's name: " << std::endl;
    std::cin >> y;
    std::cout << "Enter third friend's name: " << std::endl;
    std::cin >> z;
    std::cout << x << std::endl;
    std::cout << y << std::endl;
    std::cout << z << std::endl;
    return 0;
}
