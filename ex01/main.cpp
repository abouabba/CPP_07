#include <iostream>
#include "iter.hpp"

// ---------- TEST FUNCTIONS ----------

// print (const)
template <typename T>
void print(const T &x)
{
    std::cout << x << " ";
}

// increment (modifiable)
template <typename T>
void increment(T &x)
{
    x++;
}

// to upper (for char)
void toUpper(char &c)
{
    if (c >= 'a' && c <= 'z')
        c -= 32;
}

// ---------- MAIN ----------

int main()
{
    // 🔹 Test 1: int array
    int arr[] = {1, 2, 3, 4};
    std::cout << "Int array: ";
    iter(arr, 4, print);
    std::cout << std::endl;

    iter(arr, 4, increment);
    std::cout << "After increment: ";
    iter(arr, 4, print);
    std::cout << "\n\n";

    // 🔹 Test 2: float array
    float farr[] = {1.1f, 2.2f, 3.3f};
    std::cout << "Float array: ";
    iter(farr, 3, print);
    std::cout << "\n\n";

    // 🔹 Test 3: string array
    std::string sarr[] = {"hello", "world", "42"};
    std::cout << "String array: ";
    iter(sarr, 3, print);
    std::cout << "\n\n";

    // 🔹 Test 4: char array
    char carr[] = {'a', 'b', 'c'};
    std::cout << "Char array: ";
    iter(carr, 3, print);
    std::cout << std::endl;

    iter(carr, 3, toUpper);
    std::cout << "After toUpper: ";
    iter(carr, 3, print);
    std::cout << "\n\n";

    // 🔹 Test 5: const array (VERY IMPORTANT)
    const int constArr[] = {10, 20, 30};
    std::cout << "Const int array: ";
    iter(constArr, 3, print);
    std::cout << std::endl;

    return 0;
}