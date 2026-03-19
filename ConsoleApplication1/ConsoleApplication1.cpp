#include <iostream>
#include <string>

void add(int* a, int* b)
{
    (*a)++;
    (*b)++;
}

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
    std::cout << "Введите два целых числа";
    int a, b;
    std::string op;
    std::cin >> a;
    std::cin >> b;
    std::cout << "Выберите опцию = 1. Увеличение каждого числа на 1   2. Сложение и вычитание чисел " <<  std::endl;
    std::cin >> op;
    if (op == "1")
    {
    add(&a, &b);

    std::cout << a << " " << b;

    }
    else if (op == "2")
    {

    int (*operation)(int, int) = sum;
    int result = operation(a, b);
    std::cout << "Сложение = " << result << std::endl;
    int (*operation2)(int, int) = sub;
    int result2 = operation2(a, b);
    std::cout << "Вычитание = " << result2 << std::endl;

    }
    else
    {
        return 0;
    }



}
