#include <iostream>

void add(int* a, int* b)
{
    (*a)++;
    (*b)++;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int a, b;
    std::cout << "Введите два целых числа";
    std::cin >> a;
    std::cin >> b;

    add (&a, &b);
    
    std::cout << a << " " << b;
}
