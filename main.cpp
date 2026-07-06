#include <iostream>
#include <vector>
#include <limits>
#include "Worker.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    int n;

    std::cout << "Введите количество работников: ";
    std::cin >> n;

    std::vector<Worker> workers;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (int i = 0; i < n; i++)
    {
        std::string name;
        std::string position;
        double salary;
        int year;

        std::cout << "\nРаботник " << i + 1 << std::endl;

        std::cout << "Фамилия и инициалы: ";
        std::getline(std::cin, name);

        std::cout << "Должность: ";
        std::getline(std::cin, position);

        std::cout << "Зарплата: ";
        std::cin >> salary;

        std::cout << "Год поступления на работу: ";
        std::cin >> year;

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        Worker worker(name, position, salary, year);
        workers.push_back(worker);
    }

    int experience;

    std::cout << "\nВведите стаж: ";
    std::cin >> experience;

    int count = 0;

    std::cout << "\nРаботники со стажем больше "
              << experience
              << " лет:\n\n";

    for (const Worker& worker : workers)
    {
        if (worker.getExperience() > experience)
        {
            worker.display();
            std::cout << "Стаж: "
                      << worker.getExperience()
                      << " лет\n\n";

            count++;
        }
    }

    if (count == 0)
    {
        std::cout << "Таких работников нет." << std::endl;
    }

    return 0;
}
