#include <iostream>

int sum(int a, int b)
{
    return { a + b };
}

int sub(int a, int b)
{
    return {a - b};
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int a, b;
    std::cout << "Введите два целых числа";
    std::cin >> a;
    std::cin >> b;
    
}
