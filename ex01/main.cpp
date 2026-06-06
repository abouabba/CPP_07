#include <iostream>
#include "iter.hpp"

void print(int &x) {
    std::cout << x << " ";
}
void printconstint(const int &x) {
    std::cout << x << " ";
}
void printfloat(float &x) {
    std::cout << x << " ";
}
void printstring(std::string &x) {
    std::cout << x << " ";
}
void printchar(char &x) {
    std::cout << x << " ";
}
void increment(int &x) {
    x++;
}
void toUpper(char &c) {
    if (c >= 'a' && c <= 'z')
        c -= 32;
}

int main()
{
    int arr[] = {1, 2, 3, 4};
    std::cout << "Int array: ";
    iter(arr, 4, print);
    std::cout << std::endl;

    iter(arr, 4, increment);
    std::cout << "After increment: ";
    iter(arr, 4, print);
    std::cout << "\n\n";

    float farr[] = {1.1f, 2.2f, 3.3f};
    std::cout << "Float array: ";
    iter(farr, 3, printfloat);
    std::cout << "\n\n";

    std::string sarr[] = {"hello", "world", "42"};
    std::cout << "String array: ";
    iter(sarr, 3, printstring);
    std::cout << "\n\n";

    char carr[] = {'a', 'b', 'c'};
    std::cout << "Char array: ";
    iter(carr, 3, printchar);
    std::cout << std::endl;

    iter(carr, 3, toUpper);
    std::cout << "After toUpper: ";
    iter(carr, 3, printchar);
    std::cout << "\n\n";

    const int constArr[] = {10, 20, 30};
    std::cout << "Const int array: ";
    iter(constArr, 3, printconstint);
    std::cout << std::endl;

    return 0;
}
