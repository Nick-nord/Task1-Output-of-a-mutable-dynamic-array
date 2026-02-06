// Задача 1. Вывод изменяемого динамического массива.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size);

int main()
{
    
    int Asize_array;
    int Lsize_array{ 0 };

    std::cout << "Enter the actual size of the array: ";
    std::cin >> Asize_array;
    std::cout << "Enter the logical size of the array : ";
    std::cin >> Lsize_array;
    if (Asize_array < Lsize_array)
    {
        std::cout << "Mistake! The logical size of the array cannot exceed the actual size!";
        return 1;
    }
    int* arr = new int[Asize_array];
    print_dynamic_array(arr, Lsize_array, Asize_array);

    delete arr;

    return EXIT_SUCCESS;
}

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    
    for (int i = 0; i < logical_size; i++)
    {
        std::cout << "Enter arr[" << i << "]: ";
        std::cin >> arr[i];
    }
    std::cout << "Dynamic array : ";

    for (int i = 0; i < actual_size; i++)
    {
        if (i >= logical_size) std::cout << " - " << " ";
          else std::cout << arr[i] << " ";
    }
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
