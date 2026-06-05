#include <iostream>
#include "iter.hpp"

void print(int &x) {
    std::cout << x << " ";
}

const void printt(int &x)
{
    std::cout << x << " ";
}


template <typename T>
void increment(T &x) {
    x++;
}

void toUpper(char &c) {
    if (c >= 'a' && c <= 'z')
        c -= 32;
}

int main()
{
    int arr[] = {1, 2, 3, 4};
    const int arrr[] = {1, 2, 3, 4};
    std::cout << "Int array: ";
    iter(arr, 4, print);
    iter(arrr, 4, printt);
    std::cout << std::endl;

    // iter(arr, 4, increment);
    // std::cout << "After increment: ";
    // iter(arr, 4, print);
    // std::cout << "\n\n";

    // float farr[] = {1.1f, 2.2f, 3.3f};
    // std::cout << "Float array: ";
    // iter(farr, 3, print);
    // std::cout << "\n\n";

    // std::string sarr[] = {"hello", "world", "42"};
    // std::cout << "String array: ";
    // iter(sarr, 3, print);
    // std::cout << "\n\n";

    // char carr[] = {'a', 'b', 'c'};
    // std::cout << "Char array: ";
    // iter(carr, 3, print);
    // std::cout << std::endl;

    // iter(carr, 3, toUpper);
    // std::cout << "After toUpper: ";
    // iter(carr, 3, print);
    // std::cout << "\n\n";

    // const int constArr[] = {10, 20, 30};
    // std::cout << "Const int array: ";
    // iter(constArr, 3, print);
    // std::cout << std::endl;

    return 0;
}
