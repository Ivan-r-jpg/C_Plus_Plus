// practical_work_11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // Підключення бібліотеки для вводу/виводу
#include <Windows.h> // Підключення бібліотеки задля забезпечення підтримки української мови в консолі
#include <vector> // Підключення бібліотеки для роботи з векторами
#include <string> // Підключення бібліотеки для роботи з рядками


template <typename T> // Ологошення шаблону функції для роботи з різними типами даних
void max_min(const std::vector<T>& arr, const std::string& arrName, T& max, T& min) // Функція для знаходження найбільшого та найменшого елементів в масиві
{
    if (arr.empty()) // Перевірка, чи масив порожній
    {
        std::cerr << "[(max_min): ПОМИЛКА] - Масив " << arrName << " порожній!\n" << std::endl; // Виведення повідомлення про помилку
		return; // Вихід з функції
	}
    // Ініціалізація змінних max та min першим елементом масиву
	max = arr[0]; 
    min = arr[0];

	for (int i = 1; i < arr.size(); i++) // Оператор циклу for, проходить по всіх елементах масиву, починаючи з другого
    {
        if (arr[i] > max) // Перевірка, чи поточний елемент більший за max
        {
			max = arr[i]; // Якщо так, max оновлюється на поточний елемент
        }
		if (arr[i] < min) // Перевірка, чи поточний елемент менший за min
        {
            min = arr[i]; // Якщо так, min оновлюється на поточний елемент
        }
    }
}

template <typename T> // Оголошення шаблону функції для виводу результатів
void print_result(const std::vector<T>& arr, const std::string& arrName, T max, T min) // Функція для виводу масиву та знайдених найбільшого та найменшого елементів
{
    if (arr.empty()) // Перевірка, чи масив порожній
    {
        std::cerr << "[(print_result): ПОМИЛКА] - Масив " << arrName << " порожній!\n" << std::endl; // Виведення повідомлення про помилку
        return; // Вихід з функції
    }
    std::cout << "Масив " << arrName << ": [ ";

	for (int i = 0; i < arr.size(); i++) // Оператор циклу for, проходить по всіх елементах масиву для їх виводу
    {
		if (i == arr.size() - 1) // Перевірка, чи поточний елемент є останнім в масиві
        {
			std::cout << arr[i] << " ]"; // Якщо так, виводиться елемент та закривається дужка масиву
			break;
        }
		else // Якщо ні, виводиться елемент та крапка з комою для розділення
        {
            std::cout << arr[i] << "; ";
        }
    }
	std::cout << "\nНайбільший елемент в масиві: " << max << "\nНайменший елемент в масиві: " << min << "\n" << std::endl; // Виводиться найбільший та найменший елементи масиву
}

int main()
{
    SetConsoleOutputCP(65001); // Встановлення кодування UTF-8
    SetConsoleCP(65001); // Встановлення кодування UTF-8
	
	// Створення векторів з різними типами даних та виклик функцій для знаходження найбільшого та найменшого елементів, а також їх виводу
    std::vector<int> arr1 = { 0, -1, 25, 31, 4 }; // Вектор цілих чисел
    int max_1, min_1;
    max_min(arr1, "arr1", max_1, min_1);
    print_result(arr1, "arr1", max_1, min_1);

	std::vector<char> arr2 = { 'a', 'b', 'c', 'd', 'e' }; // Вектор символів
    char max_2, min_2;
    max_min(arr2, "arr2", max_2, min_2);
    print_result(arr2, "arr2", max_2, min_2);

	std::vector<double> arr3 = { 1.1, 2.2, 3.3, 4.4, 5.5 }; // Вектор чисел з плаваючою комою
	double max_3, min_3;
	max_min(arr3, "arr3", max_3, min_3);
    print_result(arr3, "arr3", max_3, min_3);

	std::vector<std::string> arr4 = { "яблуко", "банан", "вишня", "дата", "книга" }; // Вектор рядків
	std::string max_4, min_4;
	max_min(arr4, "arr4", max_4, min_4);
    print_result(arr4, "arr4", max_4, min_4);

	return 0; // Успішне завершення програми з кодом 0
}

