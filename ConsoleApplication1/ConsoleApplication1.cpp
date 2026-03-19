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
    int (*operation)(int, int) = sum;
    int result = operation(a, b);
    std::cout << "Сложение = " << result << std::endl;
    int (*operation2)(int, int) = sub;
    int result2 = operation2(a, b);
    std::cout << "Вычитание = " << result2 << std::endl;
}
